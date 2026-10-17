void func_006dfd38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006dfd38: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006dfd3c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006dfd40: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006dfd44: move $s0, $a0
    if (s0 >= 0) goto label_0x6dfd5c;                           // 0x006dfd48: bgez $s0, 0x6dfd5c
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dfd4c: sd $s1, 0x10($sp)
    v0 = 0x75 << 16;                                            // 0x006dfd50: lui $v0, 0x75
    goto label_0x6dfde0;                                        // 0x006dfd54: b 0x6dfde0
    s0 = 0x0074d730;  // v0 + -0x28d0                           // 0x006dfd58: addiu $s0, $v0, -0x28d0
label_0x6dfd5c:
    v0 = (s0 < 0x1b) ? 1 : 0;                                   // 0x006dfd5c: slti $v0, $s0, 0x1b
    if (v0 == 0) goto label_0x6dfd7c;                           // 0x006dfd60: beqz $v0, 0x6dfd7c
    v0 = 0x74 << 16;                                            // 0x006dfd64: lui $v0, 0x74
    v1 = s0 << 2;                                               // 0x006dfd68: sll $v1, $s0, 2
    v0 = 0x00743b20;  // v0 + 0x3b20                            // 0x006dfd6c: addiu $v0, $v0, 0x3b20
    v1 = v1 + v0;                                               // 0x006dfd70: addu $v1, $v1, $v0
    goto label_0x6dfde0;                                        // 0x006dfd74: b 0x6dfde0
    s0 = *(int32_t*)(v1);                                       // 0x006dfd78: lw $s0, 0($v1)
label_0x6dfd7c:
    s1 = 0x75 << 16;                                            // 0x006dfd7c: lui $s1, 0x75
    a0 = 9;                                                     // 0x006dfd80: addiu $a0, $zero, 9
    a1 = 0x18;                                                  // 0x006dfd84: addiu $a1, $zero, 0x18
    a2 = 0x0074d708;  // s1 + -0x28f8                           // 0x006dfd88: addiu $a2, $s1, -0x28f8
    func_006dfe38();  // 6dfe38                                 // 0x006dfd8c: jal 0x6dfe38
    a3 = 0xda;                                                  // 0x006dfd90: addiu $a3, $zero, 0xda
    v1 = 0x74 << 16;                                            // 0x006dfd94: lui $v1, 0x74
    a0 = g_00743b8c;  // Global at 0x00743b8c                   // 0x006dfd98: lw $a0, 0x3b8c($v1)
    if (a0 == 0) goto label_0x6dfdb4;                           // 0x006dfd9c: beqz $a0, 0x6dfdb4
    v0 = s0 + -0x1b;                                            // 0x006dfda0: addiu $v0, $s0, -0x1b
    v1 = *(int32_t*)(a0);                                       // 0x006dfda4: lw $v1, 0($a0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006dfda8: slt $v0, $v0, $v1
    if (v0 != 0) { v1 = *(int32_t*)((a0) + 4); goto label_0x6dfdc0; }  // 0x006dfdac: bnezl $v0, 0x6dfdc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006dfdb0: lw $v1, 4($a0)
label_0x6dfdb4:
    v0 = 0x75 << 16;                                            // 0x006dfdb4: lui $v0, 0x75
    goto label_0x6dfdcc;                                        // 0x006dfdb8: b 0x6dfdcc
    s0 = 0x0074d730;  // v0 + -0x28d0                           // 0x006dfdbc: addiu $s0, $v0, -0x28d0
label_0x6dfdc0:
    v0 = s0 << 2;                                               // 0x006dfdc0: sll $v0, $s0, 2
    v0 = v0 + v1;                                               // 0x006dfdc4: addu $v0, $v0, $v1
    s0 = *(int32_t*)((v0) + -0x6c);                             // 0x006dfdc8: lw $s0, -0x6c($v0)
label_0x6dfdcc:
    a2 = 0x0074d708;  // s1 + -0x28f8                           // 0x006dfdcc: addiu $a2, $s1, -0x28f8
    a0 = 0xa;                                                   // 0x006dfdd0: addiu $a0, $zero, 0xa
    a1 = 0x18;                                                  // 0x006dfdd4: addiu $a1, $zero, 0x18
    func_006dfe38();  // 6dfe38                                 // 0x006dfdd8: jal 0x6dfe38
    a3 = 0xe0;                                                  // 0x006dfddc: addiu $a3, $zero, 0xe0
label_0x6dfde0:
    v0 = s0;                                                    // 0x006dfde0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006dfde4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dfde8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dfdec: ld $s0, 0($sp)
    return;                                                     // 0x006dfdf0: jr $ra
    sp = sp + 0x30;                                             // 0x006dfdf4: addiu $sp, $sp, 0x30
}