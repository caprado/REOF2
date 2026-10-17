void func_0071a158() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0071a158: addiu $sp, $sp, -0x10
    a1 = 0x5851 << 16;                                          // 0x0071a15c: lui $a1, 0x5851
    a1 = 0x5851f42d;  // a1 | 0xf42d                            // 0x0071a160: ori $a1, $a1, 0xf42d
    a1 = a1 << 0x10;  // 64-bit                                 // 0x0071a164: dsll $a1, $a1, 0x10
    a1 = a1 | 0x4c95;                                           // 0x0071a168: ori $a1, $a1, 0x4c95
    a1 = a1 << 0x10;  // 64-bit                                 // 0x0071a16c: dsll $a1, $a1, 0x10
    a1 = a1 | 0x7f2d;                                           // 0x0071a170: ori $a1, $a1, 0x7f2d
    *(uint64_t*)(sp) = s0;                                      // 0x0071a174: sd $s0, 0($sp)
    s0 = 0x75 << 16;                                            // 0x0071a178: lui $s0, 0x75
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0071a17c: sd $ra, 8($sp)
    s0 = 0x0074ad10;  // s0 + -0x52f0                           // 0x0071a180: addiu $s0, $s0, -0x52f0
    func_0010f748();  // 10f748                                 // 0x0071a184: jal 0x10f748
    a0 = g_0074ad10;  // Global at 0x0074ad10                   // 0x0071a188: ld $a0, 0($s0)
    a0 = 0x7fff << 16;                                          // 0x0071a18c: lui $a0, 0x7fff
    a0 = 0x7fffffff;  // a0 | 0xffff                            // 0x0071a190: ori $a0, $a0, 0xffff
    v1 = v0 + 1;                                                // 0x0071a194: daddiu $v1, $v0, 1
    ra = *(int64_t*)((sp) + 8);                                 // 0x0071a198: ld $ra, 8($sp)
    v0 = (uint64_t)v1 >> 0x20;                                  // 0x0071a19c: dsrl32 $v0, $v1, 0
    g_0074ad10 = v1;  // Global at 0x0074ad10                   // 0x0071a1a0: sd $v1, 0($s0)
    v0 = v0 & a0;                                               // 0x0071a1a4: and $v0, $v0, $a0
    s0 = *(int64_t*)(sp);                                       // 0x0071a1a8: ld $s0, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x0071a1ac: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0071a1b0: dsra32 $v0, $v0, 0
    return;                                                     // 0x0071a1b4: jr $ra
    sp = sp + 0x10;                                             // 0x0071a1b8: addiu $sp, $sp, 0x10
}