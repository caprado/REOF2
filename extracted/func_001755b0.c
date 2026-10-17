void func_001755b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001755b0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001755b4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001755b8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001755bc: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x001755c0: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001755c4: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001755c8: sd $ra, 0x18($sp)
    func_00169af0();  // 169af0                                 // 0x001755cc: jal 0x169af0
    s2 = a1;                                                    // 0x001755d0: move $s2, $a1
    a1 = 0xff00 << 16;                                          // 0x001755d4: lui $a1, 0xff00
    a0 = s0;                                                    // 0x001755d8: move $a0, $s0
    a2 = s1;                                                    // 0x001755dc: move $a2, $s1
    if (v0 == 0) goto label_0x175608;                           // 0x001755e0: beqz $v0, 0x175608
    a1 = 0xff000117;  // a1 | 0x117                             // 0x001755e4: ori $a1, $a1, 0x117
    s0 = *(int64_t*)(sp);                                       // 0x001755e8: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x001755ec: move $a0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001755f0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001755f4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001755f8: ld $ra, 0x18($sp)
    return func_001698d0();  // Tail call                       // 0x001755fc: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00175600: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00175604: nop 
label_0x175608:
    func_00175630();  // 175630                                 // 0x00175608: jal 0x175630
    a1 = s2;                                                    // 0x0017560c: move $a1, $s2
    v0 = 0;                                                     // 0x00175610: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00175614: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00175618: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017561c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00175620: ld $ra, 0x18($sp)
    return;                                                     // 0x00175624: jr $ra
    sp = sp + 0x20;                                             // 0x00175628: addiu $sp, $sp, 0x20
}