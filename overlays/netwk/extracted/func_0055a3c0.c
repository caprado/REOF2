void func_0055a3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055a3c0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055a3c4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055a3c8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055a3cc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55a460;                           // 0x0055a3d0: bnez $v0, 0x55a460
    a0 = 0x19;                                                  // 0x0055a3d4: addiu $a0, $zero, 0x19
    a0 = 2;                                                     // 0x0055a3d8: addiu $a0, $zero, 2
    a1 = sp + 0x1e;                                             // 0x0055a3dc: addiu $a1, $sp, 0x1e
    func_0055e350();  // 55e350                                 // 0x0055a3e0: jal 0x55e350
    a2 = sp + 0x18;                                             // 0x0055a3e4: addiu $a2, $sp, 0x18
    a3 = *(uint16_t*)((sp) + 0x1e);                             // 0x0055a3e8: lhu $a3, 0x1e($sp)
    a2 = 0x164;                                                 // 0x0055a3ec: addiu $a2, $zero, 0x164
    a1 = 0x64 << 16;                                            // 0x0055a3f0: lui $a1, 0x64
    a0 = 0x64 << 16;                                            // 0x0055a3f4: lui $a0, 0x64
    v1 = 0x64 << 16;                                            // 0x0055a3f8: lui $v1, 0x64
    v0 = 0x64 << 16;                                            // 0x0055a3fc: lui $v0, 0x64
    a1 = 0x0063e6c8;  // a1 + -0x1938                           // 0x0055a400: addiu $a1, $a1, -0x1938
    a0 = 0x0063e6ca;  // a0 + -0x1936                           // 0x0055a404: addiu $a0, $a0, -0x1936
    v1 = 0x0063e6cc;  // v1 + -0x1934                           // 0x0055a408: addiu $v1, $v1, -0x1934
    v0 = 0x0063e6c0;  // v0 + -0x1940                           // 0x0055a40c: addiu $v0, $v0, -0x1940
    at = 0x64 << 16;                                            // 0x0055a410: lui $at, 0x64
    t0 = lo = (uint64_t)a3 * a2; hi = high32;                   // 0x0055a414: mult $t0, $a3, $a2
    a2 = a1 + t0;                                               // 0x0055a418: addu $a2, $a1, $t0
    *(uint16_t*)(a2) = a3;                                      // 0x0055a41c: sh $a3, 0($a2)
    a1 = a0 + t0;                                               // 0x0055a420: addu $a1, $a0, $t0
    a2 = *(uint16_t*)((sp) + 0x18);                             // 0x0055a424: lhu $a2, 0x18($sp)
    a0 = v1 + t0;                                               // 0x0055a428: addu $a0, $v1, $t0
    v1 = v0 + t0;                                               // 0x0055a42c: addu $v1, $v0, $t0
    *(uint16_t*)(a1) = a2;                                      // 0x0055a430: sh $a2, 0($a1)
    v0 = *(uint16_t*)((sp) + 0x1a);                             // 0x0055a434: lhu $v0, 0x1a($sp)
    *(uint16_t*)(a0) = v0;                                      // 0x0055a438: sh $v0, 0($a0)
    g_006411e4 = a3;  // Global at 0x006411e4                   // 0x0055a43c: sh $a3, 0x11e4($at)
    at = 0x64 << 16;                                            // 0x0055a440: lui $at, 0x64
    g_006411e6 = a2;  // Global at 0x006411e6                   // 0x0055a444: sh $a2, 0x11e6($at)
    at = 0x64 << 16;                                            // 0x0055a448: lui $at, 0x64
    g_006411e8 = v0;  // Global at 0x006411e8                   // 0x0055a44c: sh $v0, 0x11e8($at)
    v0 = *(int32_t*)(v1);                                       // 0x0055a450: lw $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x0055a454: ori $v0, $v0, 1
    *(uint32_t*)(v1) = v0;                                      // 0x0055a458: sw $v0, 0($v1)
    a0 = 0x19;                                                  // 0x0055a45c: addiu $a0, $zero, 0x19
label_0x55a460:
    func_005578f0();  // 5578f0                                 // 0x0055a460: jal 0x5578f0
    /* nop */                                                   // 0x0055a464: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055a468: ld $ra, 0($sp)
    return;                                                     // 0x0055a46c: jr $ra
    sp = sp + 0x20;                                             // 0x0055a470: addiu $sp, $sp, 0x20
}