void func_006d36a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d36a0: addiu $sp, $sp, -0x10
    a1 = 0x5851 << 16;                                          // 0x006d36a4: lui $a1, 0x5851
    a1 = 0x5851f42d;  // a1 | 0xf42d                            // 0x006d36a8: ori $a1, $a1, 0xf42d
    a1 = a1 << 0x10;  // 64-bit                                 // 0x006d36ac: dsll $a1, $a1, 0x10
    a1 = a1 | 0x4c95;                                           // 0x006d36b0: ori $a1, $a1, 0x4c95
    a1 = a1 << 0x10;  // 64-bit                                 // 0x006d36b4: dsll $a1, $a1, 0x10
    a1 = a1 | 0x7f2d;                                           // 0x006d36b8: ori $a1, $a1, 0x7f2d
    *(uint64_t*)(sp) = s0;                                      // 0x006d36bc: sd $s0, 0($sp)
    s0 = 0x6e << 16;                                            // 0x006d36c0: lui $s0, 0x6e
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006d36c4: sd $ra, 8($sp)
    s0 = 0x006de950;  // s0 + -0x16b0                           // 0x006d36c8: addiu $s0, $s0, -0x16b0
    func_0010f748();  // 10f748                                 // 0x006d36cc: jal 0x10f748
    a0 = g_006de950;  // Global at 0x006de950                   // 0x006d36d0: ld $a0, 0($s0)
    a0 = 0x7fff << 16;                                          // 0x006d36d4: lui $a0, 0x7fff
    a0 = 0x7fffffff;  // a0 | 0xffff                            // 0x006d36d8: ori $a0, $a0, 0xffff
    v1 = v0 + 1;                                                // 0x006d36dc: daddiu $v1, $v0, 1
    ra = *(int64_t*)((sp) + 8);                                 // 0x006d36e0: ld $ra, 8($sp)
    v0 = (uint64_t)v1 >> 0x20;                                  // 0x006d36e4: dsrl32 $v0, $v1, 0
    g_006de950 = v1;  // Global at 0x006de950                   // 0x006d36e8: sd $v1, 0($s0)
    v0 = v0 & a0;                                               // 0x006d36ec: and $v0, $v0, $a0
    s0 = *(int64_t*)(sp);                                       // 0x006d36f0: ld $s0, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006d36f4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d36f8: dsra32 $v0, $v0, 0
    return;                                                     // 0x006d36fc: jr $ra
    sp = sp + 0x10;                                             // 0x006d3700: addiu $sp, $sp, 0x10
}