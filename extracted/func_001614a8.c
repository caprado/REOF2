void func_001614a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001614a8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001614ac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001614b0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001614b4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001614b8: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x001614bc: jal 0x15fc80
    s1 = a1;                                                    // 0x001614c0: move $s1, $a1
    if (v0 != 0) goto label_0x1614e8;                           // 0x001614c4: bnez $v0, 0x1614e8
    a0 = s0;                                                    // 0x001614c8: move $a0, $s0
    a0 = 0x23 << 16;                                            // 0x001614cc: lui $a0, 0x23
    s0 = *(int64_t*)(sp);                                       // 0x001614d0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001614d4: ld $s1, 8($sp)
    a0 = 0x00228690;  // a0 + -0x7970                           // 0x001614d8: addiu $a0, $a0, -0x7970
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001614dc: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x001614e0: j 0x163410
    sp = sp + 0x20;                                             // 0x001614e4: addiu $sp, $sp, 0x20
label_0x1614e8:
    func_00160850();  // 160850                                 // 0x001614e8: jal 0x160850
    /* nop */                                                   // 0x001614ec: nop 
    a1 = s1;                                                    // 0x001614f0: move $a1, $s1
    s0 = *(int64_t*)(sp);                                       // 0x001614f4: ld $s0, 0($sp)
    a0 = v0;                                                    // 0x001614f8: move $a0, $v0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001614fc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00161500: ld $ra, 0x10($sp)
    return func_0017d090();  // Tail call                       // 0x00161504: j 0x17d090
    sp = sp + 0x20;                                             // 0x00161508: addiu $sp, $sp, 0x20
}