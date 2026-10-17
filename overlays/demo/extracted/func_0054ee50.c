void func_0054ee50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x0054ee50: lw $v0, 0x20($a0)
    a3 = -4;                                                    // 0x0054ee54: addiu $a3, $zero, -4
    t2 = 0;                                                     // 0x0054ee58: move $t2, $zero
    *(uint32_t*)(a1) = v0;                                      // 0x0054ee5c: sw $v0, 0($a1)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x0054ee60: lw $v1, 0x24($a0)
    v0 = v1 << 4;                                               // 0x0054ee64: sll $v0, $v1, 4
    a0 = a0 + 0x28;                                             // 0x0054ee68: addiu $a0, $a0, 0x28
    v0 = v0 & a3;                                               // 0x0054ee6c: and $v0, $v0, $a3
    v1 = v1 + -1;                                               // 0x0054ee70: addiu $v1, $v1, -1
    goto label_0x54eea8;                                        // 0x0054ee74: b 0x54eea8
    a0 = a0 + v0;                                               // 0x0054ee78: addu $a0, $a0, $v0
label_0x54ee7c:
    t0 = *(int32_t*)(a0);                                       // 0x0054ee7c: lw $t0, 0($a0)
    t1 = t1 + 1;                                                // 0x0054ee80: addiu $t1, $t1, 1
    v0 = (t1 < 2) ? 1 : 0;                                      // 0x0054ee84: slti $v0, $t1, 2
    a2 = t0 << 3;                                               // 0x0054ee88: sll $a2, $t0, 3
    a0 = a0 + 4;                                                // 0x0054ee8c: addiu $a0, $a0, 4
    a2 = a2 - t0;                                               // 0x0054ee90: subu $a2, $a2, $t0
    a2 = a2 << 3;                                               // 0x0054ee94: sll $a2, $a2, 3
    a2 = a2 & a3;                                               // 0x0054ee98: and $a2, $a2, $a3
    if (v0 != 0) goto label_0x54ee7c;                           // 0x0054ee9c: bnez $v0, 0x54ee7c
    a0 = a0 + a2;                                               // 0x0054eea0: addu $a0, $a0, $a2
    t2 = t2 + 1;                                                // 0x0054eea4: addiu $t2, $t2, 1
label_0x54eea8:
    v0 = (t2 < v1) ? 1 : 0;                                     // 0x0054eea8: slt $v0, $t2, $v1
    if (v0 != 0) goto label_0x54ee7c;                           // 0x0054eeac: bnez $v0, 0x54ee7c
    t1 = 0;                                                     // 0x0054eeb0: move $t1, $zero
    a2 = *(int32_t*)(a0);                                       // 0x0054eeb4: lw $a2, 0($a0)
    v1 = a0 + 4;                                                // 0x0054eeb8: addiu $v1, $a0, 4
    v0 = 0;                                                     // 0x0054eebc: move $v0, $zero
    *(uint32_t*)((a1) + 4) = a2;                                // 0x0054eec0: sw $a2, 4($a1)
    return;                                                     // 0x0054eec4: jr $ra
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x0054eec8: sw $v1, 0x10($a1)
}