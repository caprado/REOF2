void func_001714dc() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001714dc: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x001714e0: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x001714e4: sd $ra, 0($sp)
    *(uint32_t*)((v1) + 0x78a0) = v0;                           // 0x001714e8: sw $v0, 0x78a0($v1)
    v0 = 0x26 << 16;                                            // 0x001714ec: lui $v0, 0x26
    a3 = a1;                                                    // 0x001714f0: move $a3, $a1
    t0 = 0x002678a8;  // v0 + 0x78a8                            // 0x001714f4: addiu $t0, $v0, 0x78a8
    /* ldl $v1, 7($a3) */                                       // 0x001714f8: ldl $v1, 7($a3)
    /* ldr $v1, 0($a3) */                                       // 0x001714fc: ldr $v1, 0($a3)
    /* sdl $v1, 7($t0) */                                       // 0x00171500: sdl $v1, 7($t0)
    /* sdr $v1, 0($t0) */                                       // 0x00171504: sdr $v1, 0($t0)
    a1 = 0xff00 << 16;                                          // 0x00171508: lui $a1, 0xff00
    a0 = a2;                                                    // 0x0017150c: move $a0, $a2
    v0 = *(int32_t*)((a2) + 0x1b30);                            // 0x00171510: lw $v0, 0x1b30($a2)
    /* ldl $t1, 7($a3) */                                       // 0x00171514: ldl $t1, 7($a3)
    /* ldr $t1, 0($a3) */                                       // 0x00171518: ldr $t1, 0($a3)
    /* sdl $t1, 0xaaf($v0) */                                   // 0x0017151c: sdl $t1, 0xaaf($v0)
    /* sdr $t1, 0xaa8($v0) */                                   // 0x00171520: sdr $t1, 0xaa8($v0)
    func_001698d0();  // 1698d0                                 // 0x00171524: jal 0x1698d0
    a1 = 0xff000f40;  // a1 | 0xf40                             // 0x00171528: ori $a1, $a1, 0xf40
    v0 = 1;                                                     // 0x0017152c: addiu $v0, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x00171530: ld $ra, 0($sp)
    return;                                                     // 0x00171534: jr $ra
    sp = sp + 0x10;                                             // 0x00171538: addiu $sp, $sp, 0x10
}