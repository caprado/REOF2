void func_001360d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x280;                                           // 0x001360d0: addiu $sp, $sp, -0x280
    *(uint64_t*)((sp) + 0x260) = s0;                            // 0x001360d4: sd $s0, 0x260($sp)
    s0 = a0;                                                    // 0x001360d8: move $s0, $a0
    *(uint64_t*)((sp) + 0x268) = s1;                            // 0x001360dc: sd $s1, 0x268($sp)
    if (s0 != 0) goto label_0x1360f8;                           // 0x001360e0: bnez $s0, 0x1360f8
    *(uint64_t*)((sp) + 0x270) = ra;                            // 0x001360e4: sd $ra, 0x270($sp)
    a0 = 0x22 << 16;                                            // 0x001360e8: lui $a0, 0x22
    goto label_0x13616c;                                        // 0x001360ec: b 0x13616c
    a0 = 0x002245e0;  // a0 + 0x45e0                            // 0x001360f0: addiu $a0, $a0, 0x45e0
    /* nop */                                                   // 0x001360f4: nop 
label_0x1360f8:
    s1 = sp + 0x130;                                            // 0x001360f8: addiu $s1, $sp, 0x130
    a0 = sp;                                                    // 0x001360fc: move $a0, $sp
    a1 = s1;                                                    // 0x00136100: move $a1, $s1
    func_00135790();  // 135790                                 // 0x00136104: jal 0x135790
    a2 = s0;                                                    // 0x00136108: move $a2, $s0
    v0 = *(int8_t*)((sp) + 0x130);                              // 0x0013610c: lb $v0, 0x130($sp)
    if (v0 != 0) goto label_0x136128;                           // 0x00136110: bnez $v0, 0x136128
    a2 = s0;                                                    // 0x00136114: move $a2, $s0
    a0 = 0x22 << 16;                                            // 0x00136118: lui $a0, 0x22
    goto label_0x13616c;                                        // 0x0013611c: b 0x13616c
    a0 = 0x002245e0;  // a0 + 0x45e0                            // 0x00136120: addiu $a0, $a0, 0x45e0
    /* nop */                                                   // 0x00136124: nop 
label_0x136128:
    a0 = sp;                                                    // 0x00136128: move $a0, $sp
    func_00135548();  // 135548                                 // 0x0013612c: jal 0x135548
    a1 = s1;                                                    // 0x00136130: move $a1, $s1
    s0 = v0;                                                    // 0x00136134: move $s0, $v0
    if (s0 != 0) { v0 = *(int32_t*)((s0) + 0x3c); goto label_0x136150; }  // 0x00136138: bnezl $s0, 0x136150
    /* (delay slot executed only when the branch above is taken) */  // 0x0013613c: lw $v0, 0x3c($s0)
    a0 = 0x22 << 16;                                            // 0x00136140: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x00136144: jal 0x134ec0
    a0 = 0x00224630;  // a0 + 0x4630                            // 0x00136148: addiu $a0, $a0, 0x4630
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x0013614c: lw $v0, 0x3c($s0)
label_0x136150:
    if (v0 == 0) { a0 = 0x22 << 16; goto label_0x136168; }      // 0x00136150: beqzl $v0, 0x136168
    /* (delay slot executed only when the branch above is taken) */  // 0x00136154: lui $a0, 0x22
    /* call function at address in v0 */                        // 0x00136158: jalr $v0
    a0 = s1;                                                    // 0x0013615c: move $a0, $s1
    goto label_0x13617c;                                        // 0x00136160: b 0x13617c
    s0 = *(int64_t*)((sp) + 0x260);                             // 0x00136164: ld $s0, 0x260($sp)
label_0x136168:
    a0 = 0x00224658;  // a0 + 0x4658                            // 0x00136168: addiu $a0, $a0, 0x4658
label_0x13616c:
    func_00134ec0();  // 134ec0                                 // 0x0013616c: jal 0x134ec0
    /* nop */                                                   // 0x00136170: nop 
    v0 = -1;                                                    // 0x00136174: addiu $v0, $zero, -1
    s0 = *(int64_t*)((sp) + 0x260);                             // 0x00136178: ld $s0, 0x260($sp)
label_0x13617c:
    s1 = *(int64_t*)((sp) + 0x268);                             // 0x0013617c: ld $s1, 0x268($sp)
    ra = *(int64_t*)((sp) + 0x270);                             // 0x00136180: ld $ra, 0x270($sp)
    return;                                                     // 0x00136184: jr $ra
    sp = sp + 0x280;                                            // 0x00136188: addiu $sp, $sp, 0x280
}