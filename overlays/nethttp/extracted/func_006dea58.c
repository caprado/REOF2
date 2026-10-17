void func_006dea58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006dea58: addiu $sp, $sp, -0x40
    a0 = 9;                                                     // 0x006dea5c: addiu $a0, $zero, 9
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dea60: sd $s2, 0x20($sp)
    a1 = 0x18;                                                  // 0x006dea64: addiu $a1, $zero, 0x18
    s2 = 0x71 << 16;                                            // 0x006dea68: lui $s2, 0x71
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dea6c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006dea70: sd $ra, 0x30($sp)
    a2 = 0x0070c598;  // s2 + -0x3a68                           // 0x006dea74: addiu $a2, $s2, -0x3a68
    *(uint64_t*)(sp) = s0;                                      // 0x006dea78: sd $s0, 0($sp)
    a3 = 0xae;                                                  // 0x006dea7c: addiu $a3, $zero, 0xae
    func_006dec68();  // 6dec68                                 // 0x006dea80: jal 0x6dec68
    s1 = 0x70 << 16;                                            // 0x006dea84: lui $s1, 0x70
    v0 = g_0070767c;  // Global at 0x0070767c                   // 0x006dea88: lw $v0, 0x767c($s1)
    if (v0 == 0) goto label_0x6dead0;                           // 0x006dea8c: beqz $v0, 0x6dead0
    a2 = 0x0070c598;  // s2 + -0x3a68                           // 0x006dea90: addiu $a2, $s2, -0x3a68
    v0 = *(int32_t*)(v0);                                       // 0x006dea94: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x6deac0;                           // 0x006dea98: beqz $v0, 0x6deac0
    s0 = s1;                                                    // 0x006dea9c: move $s0, $s1
label_0x6deaa0:
    func_006f8428();  // 6f8428                                 // 0x006deaa0: jal 0x6f8428
    a0 = *(int32_t*)((s0) + 0x767c);                            // 0x006deaa4: lw $a0, 0x767c($s0)
    func_006defa8();  // 6defa8                                 // 0x006deaa8: jal 0x6defa8
    a0 = v0;                                                    // 0x006deaac: move $a0, $v0
    v0 = *(int32_t*)((s0) + 0x767c);                            // 0x006deab0: lw $v0, 0x767c($s0)
    v1 = *(int32_t*)(v0);                                       // 0x006deab4: lw $v1, 0($v0)
    if (v1 != 0) goto label_0x6deaa0;                           // 0x006deab8: bnez $v1, 0x6deaa0
    /* nop */                                                   // 0x006deabc: nop 
label_0x6deac0:
    func_006f8558();  // 6f8558                                 // 0x006deac0: jal 0x6f8558
    a0 = *(int32_t*)((s1) + 0x767c);                            // 0x006deac4: lw $a0, 0x767c($s1)
    *(uint32_t*)((s1) + 0x767c) = 0;                            // 0x006deac8: sw $zero, 0x767c($s1)
    a2 = s2 + -0x3a68;                                          // 0x006deacc: addiu $a2, $s2, -0x3a68
label_0x6dead0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006dead0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dead4: ld $s2, 0x20($sp)
    a0 = 0xa;                                                   // 0x006dead8: addiu $a0, $zero, 0xa
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006deadc: ld $s1, 0x10($sp)
    a1 = 0x18;                                                  // 0x006deae0: addiu $a1, $zero, 0x18
    s0 = *(int64_t*)(sp);                                       // 0x006deae4: ld $s0, 0($sp)
    a3 = 0xbc;                                                  // 0x006deae8: addiu $a3, $zero, 0xbc
    return func_006dec68();  // Tail call                       // 0x006deaec: j 0x6dec68
    sp = sp + 0x40;                                             // 0x006deaf0: addiu $sp, $sp, 0x40
}