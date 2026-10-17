void func_0011e4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0011e4b0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0011e4b4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0011e4b8: sd $ra, 0x10($sp)
    func_0011d320();  // 11d320                                 // 0x0011e4bc: jal 0x11d320
    /* nop */                                                   // 0x0011e4c0: nop 
    v1 = 0x1000 << 16;                                          // 0x0011e4c4: lui $v1, 0x1000
    a0 = 0x1f << 16;                                            // 0x0011e4c8: lui $a0, 0x1f
    v1 = 0x10001000;  // v1 | 0x1000                            // 0x0011e4cc: ori $v1, $v1, 0x1000
    s0 = g_10001000;  // Global at 0x10001000                   // 0x0011e4d0: lwu $s0, 0($v1)
    t0 = g_10001010;  // Global at 0x10001010                   // 0x0011e4d4: lw $t0, 0x10($v1)
    t2 = g_001f19e8;  // Global at 0x001f19e8                   // 0x0011e4d8: ld $t2, 0x19e8($a0)
    t1 = t0 & 0x800;                                            // 0x0011e4dc: andi $t1, $t0, 0x800
    if (t1 == 0) goto label_0x11e4f0;                           // 0x0011e4e0: beqz $t1, 0x11e4f0
    t1 = 2;                                                     // 0x0011e4e4: addiu $t1, $zero, 2
    s0 = g_10001000;  // Global at 0x10001000                   // 0x0011e4e8: lwu $s0, 0($v1)
    t2 = t2 + 1;                                                // 0x0011e4ec: daddiu $t2, $t2, 1
label_0x11e4f0:
    t0 = t0 & 3;                                                // 0x0011e4f0: andi $t0, $t0, 3
    t2 = t2 << 0x10;  // 64-bit                                 // 0x0011e4f4: dsll $t2, $t2, 0x10
    if (t0 == 0) t1 = 0;                                        // 0x0011e4f8: movz $t1, $zero, $t0
    s0 = s0 | t2;                                               // 0x0011e4fc: or $s0, $s0, $t2
    t1 = t1 << t0;                                              // 0x0011e500: dsllv $t1, $t1, $t0
    s0 = s0 << t1;                                              // 0x0011e504: dsllv $s0, $s0, $t1
    if (v0 == 0) goto label_0x11e51c;                           // 0x0011e508: beqz $v0, 0x11e51c
    v0 = s0;                                                    // 0x0011e50c: move $v0, $s0
    func_0011d378();  // 11d378                                 // 0x0011e510: jal 0x11d378
    /* nop */                                                   // 0x0011e514: nop 
    v0 = s0;                                                    // 0x0011e518: move $v0, $s0
label_0x11e51c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0011e51c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011e520: ld $s0, 0($sp)
    return;                                                     // 0x0011e524: jr $ra
    sp = sp + 0x20;                                             // 0x0011e528: addiu $sp, $sp, 0x20
}