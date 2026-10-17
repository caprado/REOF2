void func_006db5f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006db5f0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006db5f4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006db5f8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006db5fc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006db600: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db604: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006db608: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006db60c: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006db610: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006db614: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006db618: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006db61c: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006db620: move $s2, $t0
    if (v0 == 0) goto label_0x6db674;                           // 0x006db624: beqz $v0, 0x6db674
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006db628: sd $ra, 0x30($sp)
    s5 = -0x2000;                                               // 0x006db62c: addiu $s5, $zero, -0x2000
    a0 = s0 - s4;                                               // 0x006db630: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006db634: nop 
label_0x6db638:
    a1 = s3;                                                    // 0x006db638: move $a1, $s3
    func_006db330();  // 6db330                                 // 0x006db63c: jal 0x6db330
    a2 = s2;                                                    // 0x006db640: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6db668; }          // 0x006db644: blezl $v0, 0x6db668
    /* (delay slot executed only when the branch above is taken) */  // 0x006db648: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006db64c: lw $v1, 0($s0)
    v0 = v1 << 0xd;                                             // 0x006db650: sll $v0, $v1, 0xd
    v1 = (unsigned)v1 >> 0x13;                                  // 0x006db654: srl $v1, $v1, 0x13
    v0 = v0 & s5;                                               // 0x006db658: and $v0, $v0, $s5
    v0 = v0 | v1;                                               // 0x006db65c: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006db660: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006db664: addiu $s0, $s0, 4
label_0x6db668:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db668: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6db638;                           // 0x006db66c: bnez $v0, 0x6db638
    a0 = s0 - s4;                                               // 0x006db670: subu $a0, $s0, $s4
label_0x6db674:
    s0 = *(int64_t*)(sp);                                       // 0x006db674: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006db678: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006db67c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006db680: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006db684: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006db688: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006db68c: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006db690: ld $ra, 0x30($sp)
    return;                                                     // 0x006db694: jr $ra
    sp = sp + 0x40;                                             // 0x006db698: addiu $sp, $sp, 0x40
}