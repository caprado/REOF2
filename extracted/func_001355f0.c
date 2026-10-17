void func_001355f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x290;                                           // 0x001355f0: addiu $sp, $sp, -0x290
    *(uint64_t*)((sp) + 0x268) = s1;                            // 0x001355f4: sd $s1, 0x268($sp)
    s1 = a0;                                                    // 0x001355f8: move $s1, $a0
    *(uint64_t*)((sp) + 0x278) = s3;                            // 0x001355fc: sd $s3, 0x278($sp)
    s3 = a1;                                                    // 0x00135600: move $s3, $a1
    *(uint64_t*)((sp) + 0x280) = s4;                            // 0x00135604: sd $s4, 0x280($sp)
    s4 = a2;                                                    // 0x00135608: move $s4, $a2
    *(uint64_t*)((sp) + 0x260) = s0;                            // 0x0013560c: sd $s0, 0x260($sp)
    *(uint64_t*)((sp) + 0x270) = s2;                            // 0x00135610: sd $s2, 0x270($sp)
    if (s1 != 0) goto label_0x135628;                           // 0x00135614: bnez $s1, 0x135628
    *(uint64_t*)((sp) + 0x288) = ra;                            // 0x00135618: sd $ra, 0x288($sp)
    a0 = 0x22 << 16;                                            // 0x0013561c: lui $a0, 0x22
    goto label_0x1356ec;                                        // 0x00135620: b 0x1356ec
    a0 = 0x00224120;  // a0 + 0x4120                            // 0x00135624: addiu $a0, $a0, 0x4120
label_0x135628:
    s2 = sp + 0x130;                                            // 0x00135628: addiu $s2, $sp, 0x130
    a0 = sp;                                                    // 0x0013562c: move $a0, $sp
    a1 = s2;                                                    // 0x00135630: move $a1, $s2
    func_00135790();  // 135790                                 // 0x00135634: jal 0x135790
    a2 = s1;                                                    // 0x00135638: move $a2, $s1
    v0 = *(int8_t*)((sp) + 0x130);                              // 0x0013563c: lb $v0, 0x130($sp)
    if (v0 != 0) goto label_0x135650;                           // 0x00135640: bnez $v0, 0x135650
    a0 = 0x22 << 16;                                            // 0x00135644: lui $a0, 0x22
    goto label_0x1356ec;                                        // 0x00135648: b 0x1356ec
    a0 = 0x00224120;  // a0 + 0x4120                            // 0x0013564c: addiu $a0, $a0, 0x4120
label_0x135650:
    func_00135718();  // 135718                                 // 0x00135650: jal 0x135718
    /* nop */                                                   // 0x00135654: nop 
    s0 = v0;                                                    // 0x00135658: move $s0, $v0
    if (s0 != 0) goto label_0x135670;                           // 0x0013565c: bnez $s0, 0x135670
    a2 = s1;                                                    // 0x00135660: move $a2, $s1
    a0 = 0x22 << 16;                                            // 0x00135664: lui $a0, 0x22
    goto label_0x1356ec;                                        // 0x00135668: b 0x1356ec
    a0 = 0x00224140;  // a0 + 0x4140                            // 0x0013566c: addiu $a0, $a0, 0x4140
label_0x135670:
    a0 = sp;                                                    // 0x00135670: move $a0, $sp
    func_00135548();  // 135548                                 // 0x00135674: jal 0x135548
    a1 = s2;                                                    // 0x00135678: move $a1, $s2
    if (v0 != 0) goto label_0x135698;                           // 0x0013567c: bnez $v0, 0x135698
    *(uint32_t*)(s0) = v0;                                      // 0x00135680: sw $v0, 0($s0)
    func_00135780();  // 135780                                 // 0x00135684: jal 0x135780
    a0 = s0;                                                    // 0x00135688: move $a0, $s0
    a0 = 0x22 << 16;                                            // 0x0013568c: lui $a0, 0x22
    goto label_0x1356ec;                                        // 0x00135690: b 0x1356ec
    a0 = 0x00224188;  // a0 + 0x4188                            // 0x00135694: addiu $a0, $a0, 0x4188
label_0x135698:
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x00135698: lw $v0, 0x10($v0)
    if (v0 == 0) goto label_0x1356b8;                           // 0x0013569c: beqz $v0, 0x1356b8
    a1 = s3;                                                    // 0x001356a0: move $a1, $s3
    a0 = s2;                                                    // 0x001356a4: move $a0, $s2
    /* call function at address in v0 */                        // 0x001356a8: jalr $v0
    a2 = s4;                                                    // 0x001356ac: move $a2, $s4
    goto label_0x1356d0;                                        // 0x001356b0: b 0x1356d0
    *(uint32_t*)((s0) + 4) = v0;                                // 0x001356b4: sw $v0, 4($s0)
label_0x1356b8:
    func_00135780();  // 135780                                 // 0x001356b8: jal 0x135780
    a0 = s0;                                                    // 0x001356bc: move $a0, $s0
    a0 = 0x22 << 16;                                            // 0x001356c0: lui $a0, 0x22
    goto label_0x1356ec;                                        // 0x001356c4: b 0x1356ec
    a0 = 0x002241a8;  // a0 + 0x41a8                            // 0x001356c8: addiu $a0, $a0, 0x41a8
    /* nop */                                                   // 0x001356cc: nop 
label_0x1356d0:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x001356d0: lw $v0, 4($s0)
    if (v0 != 0) { v0 = s0; goto label_0x1356f8; }              // 0x001356d4: bnezl $v0, 0x1356f8
    /* (delay slot executed only when the branch above is taken) */  // 0x001356d8: move $v0, $s0
    func_00135780();  // 135780                                 // 0x001356dc: jal 0x135780
    a0 = s0;                                                    // 0x001356e0: move $a0, $s0
    a0 = 0x22 << 16;                                            // 0x001356e4: lui $a0, 0x22
    a0 = 0x002241c0;  // a0 + 0x41c0                            // 0x001356e8: addiu $a0, $a0, 0x41c0
label_0x1356ec:
    func_00134ec0();  // 134ec0                                 // 0x001356ec: jal 0x134ec0
    /* nop */                                                   // 0x001356f0: nop 
    v0 = 0;                                                     // 0x001356f4: move $v0, $zero
label_0x1356f8:
    s0 = *(int64_t*)((sp) + 0x260);                             // 0x001356f8: ld $s0, 0x260($sp)
    s1 = *(int64_t*)((sp) + 0x268);                             // 0x001356fc: ld $s1, 0x268($sp)
    s2 = *(int64_t*)((sp) + 0x270);                             // 0x00135700: ld $s2, 0x270($sp)
    s3 = *(int64_t*)((sp) + 0x278);                             // 0x00135704: ld $s3, 0x278($sp)
    s4 = *(int64_t*)((sp) + 0x280);                             // 0x00135708: ld $s4, 0x280($sp)
    ra = *(int64_t*)((sp) + 0x288);                             // 0x0013570c: ld $ra, 0x288($sp)
    return;                                                     // 0x00135710: jr $ra
    sp = sp + 0x290;                                            // 0x00135714: addiu $sp, $sp, 0x290
}