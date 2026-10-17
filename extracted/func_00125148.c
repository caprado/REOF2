void func_00125148() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00125148: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012514c: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00125150: move $s2, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00125154: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00125158: move $s1, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0012515c: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x00125160: move $s3, $a3
    a1 = s2 << 1;                                               // 0x00125164: sll $a1, $s2, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00125168: sd $s0, 0($sp)
    a1 = s1 + a1;                                               // 0x0012516c: addu $a1, $s1, $a1
    s0 = a2;                                                    // 0x00125170: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00125174: sd $ra, 0x20($sp)
    func_00125118();  // 125118                                 // 0x00125178: jal 0x125118
    a2 = s3;                                                    // 0x0012517c: move $a2, $s3
    a0 = s0 << 1;                                               // 0x00125180: sll $a0, $s0, 1
    s0 = s0 + s2;                                               // 0x00125184: addu $s0, $s0, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00125188: ld $s2, 0x10($sp)
    s0 = s0 << 1;                                               // 0x0012518c: sll $s0, $s0, 1
    a0 = s1 + a0;                                               // 0x00125190: addu $a0, $s1, $a0
    a1 = s1 + s0;                                               // 0x00125194: addu $a1, $s1, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00125198: ld $s0, 0($sp)
    a2 = s3;                                                    // 0x0012519c: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001251a0: ld $s3, 0x18($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001251a4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001251a8: ld $ra, 0x20($sp)
    return func_00125118();  // Tail call                       // 0x001251ac: j 0x125118
    sp = sp + 0x30;                                             // 0x001251b0: addiu $sp, $sp, 0x30
}