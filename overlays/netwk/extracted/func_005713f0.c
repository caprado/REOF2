void func_005713f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x005713f0: addiu $sp, $sp, -0x170
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005713f4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x005713f8: sq $s2, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x005713fc: sq $s1, 0x40($sp)
    s2 = a0;                                                    // 0x00571400: move $s2, $a0
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x00571404: sq $s0, 0x30($sp)
    s1 = a1;                                                    // 0x00571408: move $s1, $a1
    s0 = a2;                                                    // 0x0057140c: move $s0, $a2
    a0 = sp + 0x70;                                             // 0x00571410: addiu $a0, $sp, 0x70
    a1 = 0;                                                     // 0x00571414: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00571418: jal 0x107c70
    a2 = 0x100;                                                 // 0x0057141c: addiu $a2, $zero, 0x100
    a1 = 0x5f << 16;                                            // 0x00571420: lui $a1, 0x5f
    a2 = s0;                                                    // 0x00571424: move $a2, $s0
    a0 = sp + 0x70;                                             // 0x00571428: addiu $a0, $sp, 0x70
    func_0010a4d8();  // 10a4d8                                 // 0x0057142c: jal 0x10a4d8
    a1 = 0x005f1db0;  // a1 + 0x1db0                            // 0x00571430: addiu $a1, $a1, 0x1db0
    *(uint64_t*)(sp) = 0;                                       // 0x00571434: sd $zero, 0($sp)
    v0 = 0x5f << 16;                                            // 0x00571438: lui $v0, 0x5f
    v1 = sp + 0x70;                                             // 0x0057143c: addiu $v1, $sp, 0x70
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x00571440: sd $zero, 8($sp)
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x00571444: addiu $v0, $v0, 0x1d98
    *(uint64_t*)((sp) + 0x10) = v1;                             // 0x00571448: sd $v1, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x0057144c: sd $v0, 0x18($sp)
    a2 = s2;                                                    // 0x00571450: move $a2, $s2
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x00571454: sd $v0, 0x20($sp)
    a3 = s1;                                                    // 0x00571458: move $a3, $s1
    v0 = 0xff00 << 16;                                          // 0x0057145c: lui $v0, 0xff00
    a0 = 0xe;                                                   // 0x00571460: addiu $a0, $zero, 0xe
    a1 = 1;                                                     // 0x00571464: addiu $a1, $zero, 1
    t0 = 0;                                                     // 0x00571468: move $t0, $zero
    t1 = 0;                                                     // 0x0057146c: move $t1, $zero
    t2 = 0xff000001;  // v0 | 1                                 // 0x00571470: ori $t2, $v0, 1
    func_00563530();  // 563530                                 // 0x00571474: jal 0x563530
    t3 = 0;                                                     // 0x00571478: move $t3, $zero
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0057147c: ld $ra, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x00571480: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x00571484: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x00571488: lq $s0, 0x30($sp)
    return;                                                     // 0x0057148c: jr $ra
    sp = sp + 0x170;                                            // 0x00571490: addiu $sp, $sp, 0x170
}