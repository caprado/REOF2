void func_001601b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001601b8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x001601bc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001601c0: sd $ra, 8($sp)
    func_0015fc80();  // 15fc80                                 // 0x001601c4: jal 0x15fc80
    s0 = a0;                                                    // 0x001601c8: move $s0, $a0
    if (v0 != 0) goto label_0x1601f8;                           // 0x001601cc: bnez $v0, 0x1601f8
    a0 = s0;                                                    // 0x001601d0: move $a0, $s0
    a0 = 0x22 << 16;                                            // 0x001601d4: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x001601d8: jal 0x163410
    a0 = 0x00227f68;  // a0 + 0x7f68                            // 0x001601dc: addiu $a0, $a0, 0x7f68
    v0 = 0;                                                     // 0x001601e0: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x001601e4: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x001601e8: ld $ra, 8($sp)
    return;                                                     // 0x001601ec: jr $ra
    sp = sp + 0x10;                                             // 0x001601f0: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x001601f4: nop 
label_0x1601f8:
    s0 = *(int64_t*)(sp);                                       // 0x001601f8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x001601fc: ld $ra, 8($sp)
    return func_0015f468();  // Tail call                       // 0x00160200: j 0x15f468
    sp = sp + 0x10;                                             // 0x00160204: addiu $sp, $sp, 0x10
}