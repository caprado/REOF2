void func_00137590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00137590: addiu $sp, $sp, -0x20
    v1 = 0x20 << 16;                                            // 0x00137594: lui $v1, 0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00137598: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0013759c: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x001375a0: sd $s0, 0($sp)
    v1 = 0x002021d4;  // v1 + 0x21d4                            // 0x001375a4: addiu $v1, $v1, 0x21d4
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001375a8: sd $s2, 0x10($sp)
    v0 = 0;                                                     // 0x001375ac: move $v0, $zero
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001375b0: sd $ra, 0x18($sp)
    a0 = g_002021d4;  // Global at 0x002021d4                   // 0x001375b4: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x137674;                           // 0x001375b8: beqz $a0, 0x137674
    v1 = 2;                                                     // 0x001375bc: addiu $v1, $zero, 2
    a0 = *(int8_t*)((s1) + 2);                                  // 0x001375c0: lb $a0, 2($s1)
    if (a0 != v1) { s0 = *(int64_t*)(sp); goto label_0x137678; }  // 0x001375c4: bnel $a0, $v1, 0x137678
    /* (delay slot executed only when the branch above is taken) */  // 0x001375c8: ld $s0, 0($sp)
    s2 = 0x20 << 16;                                            // 0x001375cc: lui $s2, 0x20
    a1 = 1;                                                     // 0x001375d0: addiu $a1, $zero, 1
    a0 = 0x002021dc;  // s2 + 0x21dc                            // 0x001375d4: addiu $a0, $s2, 0x21dc
    v0 = 0x20 << 16;                                            // 0x001375d8: lui $v0, 0x20
    g_002021dc = a1;  // Global at 0x002021dc                   // 0x001375dc: sw $a1, 0($a0)
    v0 = 0x002021d0;  // v0 + 0x21d0                            // 0x001375e0: addiu $v0, $v0, 0x21d0
    v1 = g_002021d0;  // Global at 0x002021d0                   // 0x001375e4: lw $v1, 0($v0)
    if (v1 != a1) goto label_0x137628;                          // 0x001375e8: bne $v1, $a1, 0x137628
    /* nop */                                                   // 0x001375ec: nop 
    func_001413f0();  // 1413f0                                 // 0x001375f0: jal 0x1413f0
    /* nop */                                                   // 0x001375f4: nop 
    func_00137ec8();  // 137ec8                                 // 0x001375f8: jal 0x137ec8
    a0 = 0x1400;                                                // 0x001375fc: addiu $a0, $zero, 0x1400
    func_00101b08();  // 101b08                                 // 0x00137600: jal 0x101b08
    /* nop */                                                   // 0x00137604: nop 
    a0 = 0x1401;                                                // 0x00137608: addiu $a0, $zero, 0x1401
    func_00137ec8();  // 137ec8                                 // 0x0013760c: jal 0x137ec8
    s0 = v0;                                                    // 0x00137610: move $s0, $v0
    func_00141468();  // 141468                                 // 0x00137614: jal 0x141468
    /* nop */                                                   // 0x00137618: nop 
    goto label_0x137648;                                        // 0x0013761c: b 0x137648
    v0 = s0 + 1;                                                // 0x00137620: addiu $v0, $s0, 1
    /* nop */                                                   // 0x00137624: nop 
label_0x137628:
    func_00137ec8();  // 137ec8                                 // 0x00137628: jal 0x137ec8
    a0 = 0x1500;                                                // 0x0013762c: addiu $a0, $zero, 0x1500
    func_00101b08();  // 101b08                                 // 0x00137630: jal 0x101b08
    /* nop */                                                   // 0x00137634: nop 
    a0 = 0x1501;                                                // 0x00137638: addiu $a0, $zero, 0x1501
    func_00137ec8();  // 137ec8                                 // 0x0013763c: jal 0x137ec8
    s0 = v0;                                                    // 0x00137640: move $s0, $v0
    v0 = s0 + 1;                                                // 0x00137644: addiu $v0, $s0, 1
label_0x137648:
    v1 = 0x002021dc;  // s2 + 0x21dc                            // 0x00137648: addiu $v1, $s2, 0x21dc
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x0013764c: sltiu $v0, $v0, 2
    g_002021dc = 0;  // Global at 0x002021dc                    // 0x00137650: sw $zero, 0($v1)
    if (v0 != 0) { v0 = 0; goto label_0x137674; }               // 0x00137654: bnezl $v0, 0x137674
    /* (delay slot executed only when the branch above is taken) */  // 0x00137658: move $v0, $zero
    *(uint32_t*)((s1) + 0x34) = s0;                             // 0x0013765c: sw $s0, 0x34($s1)
    a0 = 0x22 << 16;                                            // 0x00137660: lui $a0, 0x22
    a1 = s0;                                                    // 0x00137664: move $a1, $s0
    func_00116508();  // 116508                                 // 0x00137668: jal 0x116508
    a0 = 0x00224da0;  // a0 + 0x4da0                            // 0x0013766c: addiu $a0, $a0, 0x4da0
    v0 = 1;                                                     // 0x00137670: addiu $v0, $zero, 1
label_0x137674:
    s0 = *(int64_t*)(sp);                                       // 0x00137674: ld $s0, 0($sp)
label_0x137678:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00137678: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013767c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00137680: ld $ra, 0x18($sp)
    return;                                                     // 0x00137684: jr $ra
    sp = sp + 0x20;                                             // 0x00137688: addiu $sp, $sp, 0x20
}