void func_0054f130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054f130: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x0054f134: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x0054f138: sd $ra, 0($sp)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0054f13c: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x54f15c;                           // 0x0054f140: beqz $v0, 0x54f15c
    /* nop */                                                   // 0x0054f144: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054f148: lw $v1, -0x607c($gp)
    v0 = *(int32_t*)((v1) + 0x22e0);                            // 0x0054f14c: lw $v0, 0x22e0($v1)
    v0 = v0 + 2;                                                // 0x0054f150: addiu $v0, $v0, 2
    goto label_0x54f16c;                                        // 0x0054f154: b 0x54f16c
    *(uint32_t*)((v1) + 0x22e0) = v0;                           // 0x0054f158: sw $v0, 0x22e0($v1)
label_0x54f15c:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054f15c: lw $v1, -0x607c($gp)
    v0 = *(int32_t*)((v1) + 0x22e0);                            // 0x0054f160: lw $v0, 0x22e0($v1)
    v0 = v0 + 1;                                                // 0x0054f164: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x22e0) = v0;                           // 0x0054f168: sw $v0, 0x22e0($v1)
label_0x54f16c:
    func_0054eed0();  // 54eed0                                 // 0x0054f16c: jal 0x54eed0
    /* nop */                                                   // 0x0054f170: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054f174: lw $v1, -0x607c($gp)
    a0 = v1 + 0x22c0;                                           // 0x0054f178: addiu $a0, $v1, 0x22c0
    v1 = *(int16_t*)((v1) + 0x22c8);                            // 0x0054f17c: lh $v1, 0x22c8($v1)
    if (v1 == 0) goto label_0x54f1a8;                           // 0x0054f180: beqz $v1, 0x54f1a8
    /* nop */                                                   // 0x0054f184: nop 
    v1 = v1 + -1;                                               // 0x0054f188: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 8) = v1;                                // 0x0054f18c: sh $v1, 8($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054f190: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054f194: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x54f1a8;                            // 0x0054f198: bgtz $v1, 0x54f1a8
    /* nop */                                                   // 0x0054f19c: nop 
    *(uint16_t*)((a0) + 8) = 0;                                 // 0x0054f1a0: sh $zero, 8($a0)
    *(uint32_t*)((a0) + 0x10) = 0;                              // 0x0054f1a4: sw $zero, 0x10($a0)
label_0x54f1a8:
    ra = *(int64_t*)(sp);                                       // 0x0054f1a8: ld $ra, 0($sp)
    return;                                                     // 0x0054f1ac: jr $ra
    sp = sp + 0x10;                                             // 0x0054f1b0: addiu $sp, $sp, 0x10
}