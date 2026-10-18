/** @category game/state @status complete @author caprado */
void func_0066be10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = (int64_t)a0 << 0x28;                                   // 0x0066be10: dsll32 $a1, $a0, 8
    a2 = 0;                                                     // 0x0066be14: move $a2, $zero
    a0 = 0x72 << 16;                                            // 0x0066be18: lui $a0, 0x72
    a1 = (uint64_t)a1 >> 0x28;                                  // 0x0066be1c: dsrl32 $a1, $a1, 8
    a0 = 0x00725310;  // a0 + 0x5310                            // 0x0066be20: addiu $a0, $a0, 0x5310
    goto label_0x66be40;                                        // 0x0066be24: b 0x66be40
    v0 = -1;                                                    // 0x0066be28: addiu $v0, $zero, -1
label_0x66be2c:
    if (a1 != v1) goto label_0x66be3c;                          // 0x0066be2c: bne $a1, $v1, 0x66be3c
    /* nop */                                                   // 0x0066be30: nop 
    goto label_0x66be58;                                        // 0x0066be34: b 0x66be58
    v0 = 1;                                                     // 0x0066be38: addiu $v0, $zero, 1
label_0x66be3c:
    a2 = a2 + 1;                                                // 0x0066be3c: addiu $a2, $a2, 1
label_0x66be40:
    v1 = a2 << 2;                                               // 0x0066be40: sll $v1, $a2, 2
    v1 = a0 + v1;                                               // 0x0066be44: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0066be48: lw $v1, 0($v1)
    if (v1 != v0) goto label_0x66be2c;                          // 0x0066be4c: bne $v1, $v0, 0x66be2c
    /* nop */                                                   // 0x0066be50: nop 
    v0 = 0;                                                     // 0x0066be54: move $v0, $zero
label_0x66be58:
    return;                                                     // 0x0066be58: jr $ra
}