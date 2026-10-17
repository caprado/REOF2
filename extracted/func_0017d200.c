void func_0017d200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (unsigned)a2 >> 0x1f;                                  // 0x0017d200: srl $v0, $a2, 0x1f
    v1 = (unsigned)a1 >> 0x1f;                                  // 0x0017d204: srl $v1, $a1, 0x1f
    v0 = v0 + a2;                                               // 0x0017d208: addu $v0, $v0, $a2
    v1 = v1 + a1;                                               // 0x0017d20c: addu $v1, $v1, $a1
    sp = sp + -0x20;                                            // 0x0017d210: addiu $sp, $sp, -0x20
    v0 = v0 >> 1;                                               // 0x0017d214: sra $v0, $v0, 1
    v1 = v1 >> 1;                                               // 0x0017d218: sra $v1, $v1, 1
    v0 = v0 << 1;                                               // 0x0017d21c: sll $v0, $v0, 1
    v1 = v1 << 1;                                               // 0x0017d220: sll $v1, $v1, 1
    *(uint64_t*)(sp) = s0;                                      // 0x0017d224: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0017d228: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017d22c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017d230: sd $s2, 0x10($sp)
    s2 = v1 >> 1;                                               // 0x0017d234: sra $s2, $v1, 1
    s1 = v0 >> 1;                                               // 0x0017d238: sra $s1, $v0, 1
    a1 = v0;                                                    // 0x0017d23c: move $a1, $v0
    a2 = v1;                                                    // 0x0017d240: move $a2, $v1
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0017d244: sd $ra, 0x18($sp)
    func_0017d288();  // 17d288                                 // 0x0017d248: jal 0x17d288
    a0 = s0 + 4;                                                // 0x0017d24c: addiu $a0, $s0, 4
    a0 = s0 + 0x14;                                             // 0x0017d250: addiu $a0, $s0, 0x14
    a1 = s1;                                                    // 0x0017d254: move $a1, $s1
    func_0017d288();  // 17d288                                 // 0x0017d258: jal 0x17d288
    a2 = s2;                                                    // 0x0017d25c: move $a2, $s2
    a0 = s0 + 0x24;                                             // 0x0017d260: addiu $a0, $s0, 0x24
    a1 = s1;                                                    // 0x0017d264: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017d268: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017d26c: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017d270: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017d274: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017d278: ld $ra, 0x18($sp)
    return func_0017d288();  // Tail call                       // 0x0017d27c: j 0x17d288
    sp = sp + 0x20;                                             // 0x0017d280: addiu $sp, $sp, 0x20
}