void func_0059f200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059f200: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059f204: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059f208: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059f20c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0059f210: move $s1, $a0
    s0 = a1;                                                    // 0x0059f214: move $s0, $a1
    a1 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059f218: lw $a1, -0x5d18($gp)
    func_00595c40();  // 595c40                                 // 0x0059f21c: jal 0x595c40
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059f220: lw $a0, -0x5d14($gp)
    a0 = s1;                                                    // 0x0059f224: move $a0, $s1
    func_0010ac68();  // 10ac68                                 // 0x0059f228: jal 0x10ac68
    a1 = v0;                                                    // 0x0059f22c: move $a1, $v0
    v1 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059f230: lw $v1, -0x5d14($gp)
    a1 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059f234: lw $a1, -0x5d18($gp)
    v0 = g_0024b44c;  // Global at 0x0024b44c (gp-0x5ca4)       // 0x0059f238: lw $v0, -0x5ca4($gp)
    a0 = v1 + a1;                                               // 0x0059f23c: addu $a0, $v1, $a1
    v0 = v0 - v1;                                               // 0x0059f240: subu $v0, $v0, $v1
    func_00595c40();  // 595c40                                 // 0x0059f244: jal 0x595c40
    a1 = v0 - a1;                                               // 0x0059f248: subu $a1, $v0, $a1
    a0 = s0;                                                    // 0x0059f24c: move $a0, $s0
    func_0010ac68();  // 10ac68                                 // 0x0059f250: jal 0x10ac68
    a1 = v0;                                                    // 0x0059f254: move $a1, $v0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059f258: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059f25c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059f260: lq $s0, 0($sp)
    return;                                                     // 0x0059f264: jr $ra
    sp = sp + 0x30;                                             // 0x0059f268: addiu $sp, $sp, 0x30
}