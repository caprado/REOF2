void func_005cfe80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0;                                                     // 0x005cfe80: move $v0, $zero
    a1 = 0;                                                     // 0x005cfe84: move $a1, $zero
    v1 = a1 << 3;                                               // 0x005cfe88: sll $v1, $a1, 3
label_0x5cfe8c:
    v1 = v1 - a1;                                               // 0x005cfe8c: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005cfe90: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x005cfe94: addu $v1, $v1, $a1
    v1 = a0 + v1;                                               // 0x005cfe98: addu $v1, $a0, $v1
    v1 = *(int8_t*)((v1) + 0xfed);                              // 0x005cfe9c: lb $v1, 0xfed($v1)
    if (v1 == 0) goto label_0x5cfeac;                           // 0x005cfea0: beqz $v1, 0x5cfeac
    /* nop */                                                   // 0x005cfea4: nop 
    v0 = 1;                                                     // 0x005cfea8: addiu $v0, $zero, 1
label_0x5cfeac:
    a1 = a1 + 1;                                                // 0x005cfeac: addiu $a1, $a1, 1
    v1 = (a1 < 3) ? 1 : 0;                                      // 0x005cfeb0: slti $v1, $a1, 3
    if (v1 != 0) goto label_0x5cfe8c;                           // 0x005cfeb4: bnez $v1, 0x5cfe8c
    v1 = a1 << 3;                                               // 0x005cfeb8: sll $v1, $a1, 3
    return;                                                     // 0x005cfebc: jr $ra
}