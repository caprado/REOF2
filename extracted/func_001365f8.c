void func_001365f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x280;                                           // 0x001365f8: addiu $sp, $sp, -0x280
    *(uint64_t*)((sp) + 0x260) = s0;                            // 0x001365fc: sd $s0, 0x260($sp)
    s0 = a0;                                                    // 0x00136600: move $s0, $a0
    *(uint64_t*)((sp) + 0x268) = s1;                            // 0x00136604: sd $s1, 0x268($sp)
    if (s0 != 0) goto label_0x136620;                           // 0x00136608: bnez $s0, 0x136620
    *(uint64_t*)((sp) + 0x270) = ra;                            // 0x0013660c: sd $ra, 0x270($sp)
    a0 = 0x22 << 16;                                            // 0x00136610: lui $a0, 0x22
    goto label_0x136694;                                        // 0x00136614: b 0x136694
    a0 = 0x00224888;  // a0 + 0x4888                            // 0x00136618: addiu $a0, $a0, 0x4888
    /* nop */                                                   // 0x0013661c: nop 
label_0x136620:
    s1 = sp + 0x130;                                            // 0x00136620: addiu $s1, $sp, 0x130
    a0 = sp;                                                    // 0x00136624: move $a0, $sp
    a1 = s1;                                                    // 0x00136628: move $a1, $s1
    func_00135790();  // 135790                                 // 0x0013662c: jal 0x135790
    a2 = s0;                                                    // 0x00136630: move $a2, $s0
    v0 = *(int8_t*)((sp) + 0x130);                              // 0x00136634: lb $v0, 0x130($sp)
    if (v0 != 0) goto label_0x136650;                           // 0x00136638: bnez $v0, 0x136650
    a2 = s0;                                                    // 0x0013663c: move $a2, $s0
    a0 = 0x22 << 16;                                            // 0x00136640: lui $a0, 0x22
    goto label_0x136694;                                        // 0x00136644: b 0x136694
    a0 = 0x00224888;  // a0 + 0x4888                            // 0x00136648: addiu $a0, $a0, 0x4888
    /* nop */                                                   // 0x0013664c: nop 
label_0x136650:
    a0 = sp;                                                    // 0x00136650: move $a0, $sp
    func_00135548();  // 135548                                 // 0x00136654: jal 0x135548
    a1 = s1;                                                    // 0x00136658: move $a1, $s1
    s0 = v0;                                                    // 0x0013665c: move $s0, $v0
    if (s0 != 0) { v0 = *(int32_t*)((s0) + 0x58); goto label_0x136678; }  // 0x00136660: bnezl $s0, 0x136678
    /* (delay slot executed only when the branch above is taken) */  // 0x00136664: lw $v0, 0x58($s0)
    a0 = 0x22 << 16;                                            // 0x00136668: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x0013666c: jal 0x134ec0
    a0 = 0x002248d8;  // a0 + 0x48d8                            // 0x00136670: addiu $a0, $a0, 0x48d8
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x00136674: lw $v0, 0x58($s0)
label_0x136678:
    if (v0 == 0) { a0 = 0x22 << 16; goto label_0x136690; }      // 0x00136678: beqzl $v0, 0x136690
    /* (delay slot executed only when the branch above is taken) */  // 0x0013667c: lui $a0, 0x22
    /* call function at address in v0 */                        // 0x00136680: jalr $v0
    a0 = s1;                                                    // 0x00136684: move $a0, $s1
    goto label_0x1366a4;                                        // 0x00136688: b 0x1366a4
    s0 = *(int64_t*)((sp) + 0x260);                             // 0x0013668c: ld $s0, 0x260($sp)
label_0x136690:
    a0 = 0x00224900;  // a0 + 0x4900                            // 0x00136690: addiu $a0, $a0, 0x4900
label_0x136694:
    func_00134ec0();  // 134ec0                                 // 0x00136694: jal 0x134ec0
    /* nop */                                                   // 0x00136698: nop 
    v0 = -1;                                                    // 0x0013669c: addiu $v0, $zero, -1
    s0 = *(int64_t*)((sp) + 0x260);                             // 0x001366a0: ld $s0, 0x260($sp)
label_0x1366a4:
    s1 = *(int64_t*)((sp) + 0x268);                             // 0x001366a4: ld $s1, 0x268($sp)
    ra = *(int64_t*)((sp) + 0x270);                             // 0x001366a8: ld $ra, 0x270($sp)
    return;                                                     // 0x001366ac: jr $ra
    sp = sp + 0x280;                                            // 0x001366b0: addiu $sp, $sp, 0x280
}