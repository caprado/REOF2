void func_00161448() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00161448: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0016144c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00161450: sd $ra, 8($sp)
    func_0015fc80();  // 15fc80                                 // 0x00161454: jal 0x15fc80
    s0 = a0;                                                    // 0x00161458: move $s0, $a0
    if (v0 != 0) goto label_0x161488;                           // 0x0016145c: bnez $v0, 0x161488
    a0 = s0;                                                    // 0x00161460: move $a0, $s0
    a0 = 0x23 << 16;                                            // 0x00161464: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00161468: jal 0x163410
    a0 = 0x00228658;  // a0 + -0x79a8                           // 0x0016146c: addiu $a0, $a0, -0x79a8
    v0 = 0;                                                     // 0x00161470: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00161474: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00161478: ld $ra, 8($sp)
    return;                                                     // 0x0016147c: jr $ra
    sp = sp + 0x10;                                             // 0x00161480: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x00161484: nop 
label_0x161488:
    func_00160850();  // 160850                                 // 0x00161488: jal 0x160850
    /* nop */                                                   // 0x0016148c: nop 
    s0 = *(int64_t*)(sp);                                       // 0x00161490: ld $s0, 0($sp)
    a0 = v0;                                                    // 0x00161494: move $a0, $v0
    ra = *(int64_t*)((sp) + 8);                                 // 0x00161498: ld $ra, 8($sp)
    return func_0017d088();  // Tail call                       // 0x0016149c: j 0x17d088
    sp = sp + 0x10;                                             // 0x001614a0: addiu $sp, $sp, 0x10
}