void func_0058ac30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x39 << 16;                                            // 0x0058ac30: lui $a3, 0x39
    a2 = a0 & 0xff;                                             // 0x0058ac34: andi $a2, $a0, 0xff
    a1 = a1 & 0xffff;                                           // 0x0058ac38: andi $a1, $a1, 0xffff
    v0 = 0;                                                     // 0x0058ac3c: move $v0, $zero
    a3 = 0x00397b40;  // a3 + 0x7b40                            // 0x0058ac40: addiu $a3, $a3, 0x7b40
    t0 = 0;                                                     // 0x0058ac44: move $t0, $zero
label_0x58ac48:
    v1 = *(int8_t*)(a3);                                        // 0x0058ac48: lb $v1, 0($a3)
    if (v1 == 0) goto label_0x58ac9c;                           // 0x0058ac4c: beqz $v1, 0x58ac9c
    /* nop */                                                   // 0x0058ac50: nop 
    a0 = *(uint16_t*)((a3) + 0x28);                             // 0x0058ac54: lhu $a0, 0x28($a3)
    if (a0 != 0) goto label_0x58ac9c;                           // 0x0058ac58: bnez $a0, 0x58ac9c
    /* nop */                                                   // 0x0058ac5c: nop 
    v1 = *(int32_t*)((a3) + 0x18);                              // 0x0058ac60: lw $v1, 0x18($a3)
    v1 = v1 & 1;                                                // 0x0058ac64: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x58ac9c;                           // 0x0058ac68: beqz $v1, 0x58ac9c
    /* nop */                                                   // 0x0058ac6c: nop 
    v1 = *(uint8_t*)((a3) + 1);                                 // 0x0058ac70: lbu $v1, 1($a3)
    if (v1 != a2) goto label_0x58ac9c;                          // 0x0058ac74: bne $v1, $a2, 0x58ac9c
    /* nop */                                                   // 0x0058ac78: nop 
    v1 = *(uint16_t*)((a3) + 6);                                // 0x0058ac7c: lhu $v1, 6($a3)
    if (v1 != a1) goto label_0x58ac9c;                          // 0x0058ac80: bne $v1, $a1, 0x58ac9c
    /* nop */                                                   // 0x0058ac84: nop 
    if (a0 != 0) goto label_0x58ac9c;                           // 0x0058ac88: bnez $a0, 0x58ac9c
    /* nop */                                                   // 0x0058ac8c: nop 
    v0 = v0 + 1;                                                // 0x0058ac90: addiu $v0, $v0, 1
    v0 = (int64_t)v0 << 0x38;                                   // 0x0058ac94: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058ac98: dsra32 $v0, $v0, 0x18
label_0x58ac9c:
    t0 = t0 + 1;                                                // 0x0058ac9c: addiu $t0, $t0, 1
    v1 = (t0 < 0x100) ? 1 : 0;                                  // 0x0058aca0: slti $v1, $t0, 0x100
    if (v1 != 0) goto label_0x58ac48;                           // 0x0058aca4: bnez $v1, 0x58ac48
    a3 = a3 + 0x3c;                                             // 0x0058aca8: addiu $a3, $a3, 0x3c
    return;                                                     // 0x0058acac: jr $ra
}