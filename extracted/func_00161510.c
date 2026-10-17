void func_00161510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00161510: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00161514: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00161518: sd $ra, 8($sp)
    func_0015fc80();  // 15fc80                                 // 0x0016151c: jal 0x15fc80
    s0 = a0;                                                    // 0x00161520: move $s0, $a0
    if (v0 != 0) goto label_0x161550;                           // 0x00161524: bnez $v0, 0x161550
    a0 = s0;                                                    // 0x00161528: move $a0, $s0
    a0 = 0x23 << 16;                                            // 0x0016152c: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00161530: jal 0x163410
    a0 = 0x002286c8;  // a0 + -0x7938                           // 0x00161534: addiu $a0, $a0, -0x7938
    v0 = 0;                                                     // 0x00161538: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0016153c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00161540: ld $ra, 8($sp)
    return;                                                     // 0x00161544: jr $ra
    sp = sp + 0x10;                                             // 0x00161548: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0016154c: nop 
label_0x161550:
    func_00160850();  // 160850                                 // 0x00161550: jal 0x160850
    /* nop */                                                   // 0x00161554: nop 
    s0 = *(int64_t*)(sp);                                       // 0x00161558: ld $s0, 0($sp)
    a0 = v0;                                                    // 0x0016155c: move $a0, $v0
    ra = *(int64_t*)((sp) + 8);                                 // 0x00161560: ld $ra, 8($sp)
    return func_0017d098();  // Tail call                       // 0x00161564: j 0x17d098
    sp = sp + 0x10;                                             // 0x00161568: addiu $sp, $sp, 0x10
}