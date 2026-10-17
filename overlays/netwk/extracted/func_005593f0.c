void func_005593f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x60;                                            // 0x005593f0: addiu $sp, $sp, -0x60
    at = 0x64 << 16;                                            // 0x005593f4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x005593f8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x005593fc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x559494;                           // 0x00559400: bnez $v0, 0x559494
    a0 = 0xe;                                                   // 0x00559404: addiu $a0, $zero, 0xe
    a0 = sp + 0x5e;                                             // 0x00559408: addiu $a0, $sp, 0x5e
    func_0055e310();  // 55e310                                 // 0x0055940c: jal 0x55e310
    a1 = sp + 0x10;                                             // 0x00559410: addiu $a1, $sp, 0x10
    t0 = *(uint16_t*)((sp) + 0x5e);                             // 0x00559414: lhu $t0, 0x5e($sp)
    a0 = 0x164;                                                 // 0x00559418: addiu $a0, $zero, 0x164
    v0 = 0x63 << 16;                                            // 0x0055941c: lui $v0, 0x63
    a2 = 0x64 << 16;                                            // 0x00559420: lui $a2, 0x64
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x00559424: addiu $v0, $v0, 0x7cc0
    a2 = 0x0063c404;  // a2 + -0x3bfc                           // 0x00559428: addiu $a2, $a2, -0x3bfc
    a1 = sp + 0x10;                                             // 0x0055942c: addiu $a1, $sp, 0x10
    a3 = lo = (uint64_t)t0 * a0; hi = high32;                   // 0x00559430: mult $a3, $t0, $a0
    v1 = t0 + -1;                                               // 0x00559434: addiu $v1, $t0, -1
    v1 = lo1 = (uint64_t)v1 * a0; hi1 = high32;                 // 0x00559438: mult1 $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0055943c: addu $v0, $v0, $v1
    a0 = v0 + 0x48be;                                           // 0x00559440: addiu $a0, $v0, 0x48be
    v0 = a2 + a3;                                               // 0x00559444: addu $v0, $a2, $a3
    func_0010ac68();  // 10ac68                                 // 0x00559448: jal 0x10ac68
    *(uint16_t*)(v0) = t0;                                      // 0x0055944c: sh $t0, 0($v0)
    v0 = *(uint16_t*)((sp) + 0x5e);                             // 0x00559450: lhu $v0, 0x5e($sp)
    a0 = 0x64 << 16;                                            // 0x00559454: lui $a0, 0x64
    at = 0x64 << 16;                                            // 0x00559458: lui $at, 0x64
    a0 = 0x006411fa;  // a0 + 0x11fa                            // 0x0055945c: addiu $a0, $a0, 0x11fa
    a1 = sp + 0x10;                                             // 0x00559460: addiu $a1, $sp, 0x10
    func_0010ac68();  // 10ac68                                 // 0x00559464: jal 0x10ac68
    g_006411e4 = v0;  // Global at 0x006411e4                   // 0x00559468: sh $v0, 0x11e4($at)
    a0 = *(uint16_t*)((sp) + 0x5e);                             // 0x0055946c: lhu $a0, 0x5e($sp)
    v1 = 0x164;                                                 // 0x00559470: addiu $v1, $zero, 0x164
    v0 = 0x64 << 16;                                            // 0x00559474: lui $v0, 0x64
    v0 = 0x0063c3fc;  // v0 + -0x3c04                           // 0x00559478: addiu $v0, $v0, -0x3c04
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0055947c: mult $v1, $a0, $v1
    v1 = v0 + v1;                                               // 0x00559480: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00559484: lw $v0, 0($v1)
    v0 = v0 | 4;                                                // 0x00559488: ori $v0, $v0, 4
    *(uint32_t*)(v1) = v0;                                      // 0x0055948c: sw $v0, 0($v1)
    a0 = 0xe;                                                   // 0x00559490: addiu $a0, $zero, 0xe
label_0x559494:
    func_005578f0();  // 5578f0                                 // 0x00559494: jal 0x5578f0
    /* nop */                                                   // 0x00559498: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055949c: ld $ra, 0($sp)
    return;                                                     // 0x005594a0: jr $ra
    sp = sp + 0x60;                                             // 0x005594a4: addiu $sp, $sp, 0x60
}