void func_00176060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00176060: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00176064: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00176068: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017606c: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00176070: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00176074: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00176078: sd $ra, 0x18($sp)
    func_00169af0();  // 169af0                                 // 0x0017607c: jal 0x169af0
    s2 = a1;                                                    // 0x00176080: move $s2, $a1
    a1 = 0xff00 << 16;                                          // 0x00176084: lui $a1, 0xff00
    a0 = s0;                                                    // 0x00176088: move $a0, $s0
    a2 = s1;                                                    // 0x0017608c: move $a2, $s1
    if (v0 == 0) goto label_0x1760b8;                           // 0x00176090: beqz $v0, 0x1760b8
    a1 = 0xff000128;  // a1 | 0x128                             // 0x00176094: ori $a1, $a1, 0x128
    s0 = *(int64_t*)(sp);                                       // 0x00176098: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x0017609c: move $a0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001760a0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001760a4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001760a8: ld $ra, 0x18($sp)
    return func_001698d0();  // Tail call                       // 0x001760ac: j 0x1698d0
    sp = sp + 0x20;                                             // 0x001760b0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x001760b4: nop 
label_0x1760b8:
    a1 = s2;                                                    // 0x001760b8: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001760bc: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001760c0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001760c4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001760c8: ld $ra, 0x18($sp)
    return func_001760d8();  // Tail call                       // 0x001760cc: j 0x1760d8
    sp = sp + 0x20;                                             // 0x001760d0: addiu $sp, $sp, 0x20
}