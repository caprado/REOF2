void func_00160278() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00160278: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0016027c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00160280: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00160284: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00160288: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x0016028c: jal 0x15fc80
    s1 = a1;                                                    // 0x00160290: move $s1, $a1
    a0 = s0;                                                    // 0x00160294: move $a0, $s0
    if (v0 != 0) goto label_0x1602c8;                           // 0x00160298: bnez $v0, 0x1602c8
    a1 = s1;                                                    // 0x0016029c: move $a1, $s1
    a0 = 0x22 << 16;                                            // 0x001602a0: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x001602a4: jal 0x163410
    a0 = 0x00227fc8;  // a0 + 0x7fc8                            // 0x001602a8: addiu $a0, $a0, 0x7fc8
    v0 = 0;                                                     // 0x001602ac: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x001602b0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001602b4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001602b8: ld $ra, 0x10($sp)
    return;                                                     // 0x001602bc: jr $ra
    sp = sp + 0x20;                                             // 0x001602c0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x001602c4: nop 
label_0x1602c8:
    s0 = *(int64_t*)(sp);                                       // 0x001602c8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001602cc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001602d0: ld $ra, 0x10($sp)
    return func_0015f498();  // Tail call                       // 0x001602d4: j 0x15f498
    sp = sp + 0x20;                                             // 0x001602d8: addiu $sp, $sp, 0x20
}