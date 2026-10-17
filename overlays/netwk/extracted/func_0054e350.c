void func_0054e350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054e350: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x0054e354: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x0054e358: sd $ra, 0($sp)
    v1 = g_0062e244;  // Global at 0x0062e244                   // 0x0054e35c: lb $v1, -0x1dbc($at)
    if (v1 == 0) goto label_0x54e3c8;                           // 0x0054e360: beqz $v1, 0x54e3c8
    v1 = a1 & 0xff;                                             // 0x0054e364: andi $v1, $a1, 0xff
    v0 = a2 & 0xff;                                             // 0x0054e368: andi $v0, $a2, 0xff
    a2 = v1 << 3;                                               // 0x0054e36c: sll $a2, $v1, 3
    a0 = a0 & 0xff;                                             // 0x0054e370: andi $a0, $a0, 0xff
    v1 = v0 << 2;                                               // 0x0054e374: sll $v1, $v0, 2
    a1 = 0x5e << 16;                                            // 0x0054e378: lui $a1, 0x5e
    v0 = 0x5e << 16;                                            // 0x0054e37c: lui $v0, 0x5e
    a1 = 0x005dd210;  // a1 + -0x2df0                           // 0x0054e380: addiu $a1, $a1, -0x2df0
    v0 = 0x005dd214;  // v0 + -0x2dec                           // 0x0054e384: addiu $v0, $v0, -0x2dec
    a1 = a1 + a2;                                               // 0x0054e388: addu $a1, $a1, $a2
    v0 = v0 + a2;                                               // 0x0054e38c: addu $v0, $v0, $a2
    a0 = a0 << 2;                                               // 0x0054e390: sll $a0, $a0, 2
    FPU_F13 = *(float*)(v0);  // Load float                     // 0x0054e394: lwc1 $f13, 0($v0)
    FPU_F14 = 0;  // move to FPU (bit copy)                     // 0x0054e398: mtc1 $zero, $f14
    FPU_F12 = *(float*)(a1);  // Load float                     // 0x0054e39c: lwc1 $f12, 0($a1)
    v0 = 0x41b0 << 16;                                          // 0x0054e3a0: lui $v0, 0x41b0
    FPU_F16 = v0;  // move to FPU (bit copy)                    // 0x0054e3a4: mtc1 $v0, $f16
    v0 = 0x5e << 16;                                            // 0x0054e3a8: lui $v0, 0x5e
    v0 = 0x005dcd10;  // v0 + -0x32f0                           // 0x0054e3ac: addiu $v0, $v0, -0x32f0
    v0 = v0 + a0;                                               // 0x0054e3b0: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x0054e3b4: lw $v0, 0($v0)
    v0 = v0 + v1;                                               // 0x0054e3b8: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x0054e3bc: lw $a0, 0($v0)
    func_0054f320();  // 54f320                                 // 0x0054e3c0: jal 0x54f320
    FPU_F15 = FPU_F14;                                          // 0x0054e3c4: mov.s $f15, $f14
label_0x54e3c8:
    ra = *(int64_t*)(sp);                                       // 0x0054e3c8: ld $ra, 0($sp)
    return;                                                     // 0x0054e3cc: jr $ra
    sp = sp + 0x10;                                             // 0x0054e3d0: addiu $sp, $sp, 0x10
}