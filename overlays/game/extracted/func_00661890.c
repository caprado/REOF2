void func_00661890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00661890: addiu $sp, $sp, -0x30
    a0 = (int64_t)a0 << 0x30;                                   // 0x00661894: dsll32 $a0, $a0, 0x10
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00661898: sd $ra, 0x20($sp)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0066189c: dsra32 $a0, $a0, 0x10
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006618a0: sq $s1, 0x10($sp)
    func_00661830();  // 661830                                 // 0x006618a4: jal 0x661830
    *(vec128_t*)(sp) = s0;                                      // 0x006618a8: sq $s0, 0($sp)
    s0 = (int64_t)v0 << 0x30;                                   // 0x006618ac: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006618b0: dsra32 $s0, $s0, 0x10
    v0 = -1;                                                    // 0x006618b4: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x6618e8;                          // 0x006618b8: beq $s0, $v0, 0x6618e8
    a0 = 0;                                                     // 0x006618bc: move $a0, $zero
    a1 = 0;                                                     // 0x006618c0: move $a1, $zero
    func_006266c0();  // 6266c0                                 // 0x006618c4: jal 0x6266c0
    a2 = 1;                                                     // 0x006618c8: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x6618e0;                           // 0x006618cc: beqz $v0, 0x6618e0
    s1 = v0;                                                    // 0x006618d0: move $s1, $v0
    a1 = s0;                                                    // 0x006618d4: move $a1, $s0
    func_00627ac0();  // 627ac0                                 // 0x006618d8: jal 0x627ac0
    a0 = s1;                                                    // 0x006618dc: move $a0, $s1
label_0x6618e0:
    goto label_0x6618ec;                                        // 0x006618e0: b 0x6618ec
    v0 = s1;                                                    // 0x006618e4: move $v0, $s1
label_0x6618e8:
    v0 = 0;                                                     // 0x006618e8: move $v0, $zero
label_0x6618ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006618ec: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006618f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006618f4: lq $s0, 0($sp)
    return;                                                     // 0x006618f8: jr $ra
    sp = sp + 0x30;                                             // 0x006618fc: addiu $sp, $sp, 0x30
}