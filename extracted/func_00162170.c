void func_00162170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00162170: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00162174: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00162178: sd $ra, 8($sp)
    func_0015fc80();  // 15fc80                                 // 0x0016217c: jal 0x15fc80
    s0 = a0;                                                    // 0x00162180: move $s0, $a0
    if (v0 != 0) goto label_0x1621b0;                           // 0x00162184: bnez $v0, 0x1621b0
    a0 = s0;                                                    // 0x00162188: move $a0, $s0
    a0 = 0x23 << 16;                                            // 0x0016218c: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00162190: jal 0x163410
    a0 = 0x00228958;  // a0 + -0x76a8                           // 0x00162194: addiu $a0, $a0, -0x76a8
    v0 = 0;                                                     // 0x00162198: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0016219c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x001621a0: ld $ra, 8($sp)
    return;                                                     // 0x001621a4: jr $ra
    sp = sp + 0x10;                                             // 0x001621a8: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x001621ac: nop 
label_0x1621b0:
    func_00160850();  // 160850                                 // 0x001621b0: jal 0x160850
    /* nop */                                                   // 0x001621b4: nop 
    s0 = *(int64_t*)(sp);                                       // 0x001621b8: ld $s0, 0($sp)
    a0 = v0;                                                    // 0x001621bc: move $a0, $v0
    ra = *(int64_t*)((sp) + 8);                                 // 0x001621c0: ld $ra, 8($sp)
    return func_0017d2e0();  // Tail call                       // 0x001621c4: j 0x17d2e0
    sp = sp + 0x10;                                             // 0x001621c8: addiu $sp, $sp, 0x10
}