import sys
param = 32

def define_instr(str):
    ret = 0
    str_split = str.split()
    if str_split[0] == 'pop':
        ret += 2**7
    if str_split[0] == 'e':
        ret += 2**6
    if str_split[0] == 'reset':
        ret += 2**1
    if str_split[0] == 'next':
        ret += 1
    if len(str_split)==1:
        return ret
    if 'o1' in str_split[1]:
        ret += 2**5
    if 'o2' in str_split[1]:
        ret += 2**4
    if 'w1' in str_split[1]:
        ret += 2**3
    if 'w2' in str_split[1]:
        ret += 2**2
    return ret
    
def define_operand(str):
    neg = False
    str_split = str.split()
    num = float(str_split[2])
    if num<0:
        num*= -1
        neg=True
    num_cel = int(num)
    num_drob = num%1
    for i in range(param-16):
        num_drob*=2
    ret = num_cel*(2**(param-16)) + int(num_drob)
    if neg:
        ret = (2**param) - ret
    return ret

    
# program2 if TWO_LAY enable
input_file_name = "program"
if len(sys.argv)>1:
    input_file_name = sys.argv[1]
print(input_file_name)
output_file_name = "dump"
byte_sequence = bytearray()
try:
    with open(input_file_name, 'r', encoding='utf-8') as f_in:
        for line_num, line in enumerate(f_in, 1):
            clean_line = line.strip()
            if not clean_line or clean_line.startswith('#'):
                continue
            
            ch = define_instr(clean_line)
            byte_sequence.append(ch)

            num = 0
            if len(clean_line.split())>2:
                num = define_operand(clean_line)
            for i in range(param//8):
                cp = int(num//(2**(8*(param//8-1-i))))
                num%=2**(8*(param//8-1-i))
                byte_sequence.append(cp)

except IOError as e:
    print(123)
try:
    with open(output_file_name, 'wb') as f_out:
        f_out.write(byte_sequence)
except IOError as e:
    print(123)

