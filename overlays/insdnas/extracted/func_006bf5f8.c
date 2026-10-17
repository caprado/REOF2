void func_006bf5f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bf5f8: addiu $sp, $sp, -0x40
    v0 = 0x107;                                                 // 0x006bf5fc: addiu $v0, $zero, 0x107
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006bf600: sd $s5, 0x28($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006bf604: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bf608: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bf60c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bf610: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006bf614: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bf618: sd $ra, 0x30($sp)
    a2 = *(int32_t*)((a0) + 8);                                 // 0x006bf61c: lw $a2, 8($a0)
    s4 = *(int64_t*)(a2);                                       // 0x006bf620: ld $s4, 0($a2)
    v1 = s4 & 1;                                                // 0x006bf624: andi $v1, $s4, 1
    if (v1 == 0) goto label_0x6bf68c;                           // 0x006bf628: beqz $v1, 0x6bf68c
    s5 = a1;                                                    // 0x006bf62c: move $s5, $a1
    s2 = 3;                                                     // 0x006bf630: addiu $s2, $zero, 3
    s0 = 2;                                                     // 0x006bf634: addiu $s0, $zero, 2
    v0 = s4 & s2;                                               // 0x006bf638: and $v0, $s4, $s2
    s1 = 1;                                                     // 0x006bf63c: addiu $s1, $zero, 1
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x006bf640: sltu $v0, $s0, $v0
    s3 = 0x3d;                                                  // 0x006bf644: addiu $s3, $zero, 0x3d
    if (v0 != 0) s1 = s2;                                       // 0x006bf648: movn $s1, $s2, $v0
    /* nop */                                                   // 0x006bf64c: nop 
label_0x6bf650:
    s0 = s0 << 1;  // 64-bit                                    // 0x006bf650: dsll $s0, $s0, 1
    a1 = s1;                                                    // 0x006bf654: move $a1, $s1
    a0 = s4;                                                    // 0x006bf658: move $a0, $s4
    func_0010f748();  // 10f748                                 // 0x006bf65c: jal 0x10f748
    s2 = s2 | s0;                                               // 0x006bf660: or $s2, $s2, $s0
    v1 = s1 + s0;  // 64-bit                                    // 0x006bf664: daddu $v1, $s1, $s0
    v0 = v0 & s2;                                               // 0x006bf668: and $v0, $v0, $s2
    s3 = s3 + -1;                                               // 0x006bf66c: addiu $s3, $s3, -1
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x006bf670: sltu $v0, $s0, $v0
    if (s3 >= 0) goto label_0x6bf650;                           // 0x006bf674: bgez $s3, 0x6bf650
    if (v0 != 0) s1 = v1;                                       // 0x006bf678: movn $s1, $v1, $v0
    v1 = ~s1;                                                   // 0x006bf67c: not $v1, $s1
    v0 = 0;                                                     // 0x006bf680: move $v0, $zero
    v1 = v1 + 1;                                                // 0x006bf684: daddiu $v1, $v1, 1
    *(uint64_t*)(s5) = v1;                                      // 0x006bf688: sd $v1, 0($s5)
label_0x6bf68c:
    s0 = *(int64_t*)(sp);                                       // 0x006bf68c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bf690: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bf694: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bf698: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006bf69c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006bf6a0: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bf6a4: ld $ra, 0x30($sp)
    return;                                                     // 0x006bf6a8: jr $ra
    sp = sp + 0x40;                                             // 0x006bf6ac: addiu $sp, $sp, 0x40
}