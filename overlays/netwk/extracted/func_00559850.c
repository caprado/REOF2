void func_00559850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x120;                                           // 0x00559850: addiu $sp, $sp, -0x120
    at = 0x64 << 16;                                            // 0x00559854: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00559858: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055985c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x5598d8;                           // 0x00559860: bnez $v0, 0x5598d8
    a0 = 0x11;                                                  // 0x00559864: addiu $a0, $zero, 0x11
    a0 = sp + 0x11e;                                            // 0x00559868: addiu $a0, $sp, 0x11e
    func_0055e410();  // 55e410                                 // 0x0055986c: jal 0x55e410
    a1 = sp + 0x10;                                             // 0x00559870: addiu $a1, $sp, 0x10
    t0 = *(uint16_t*)((sp) + 0x11e);                            // 0x00559874: lhu $t0, 0x11e($sp)
    a0 = 0x164;                                                 // 0x00559878: addiu $a0, $zero, 0x164
    v0 = 0x63 << 16;                                            // 0x0055987c: lui $v0, 0x63
    a2 = 0x64 << 16;                                            // 0x00559880: lui $a2, 0x64
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x00559884: addiu $v0, $v0, 0x7cc0
    a2 = 0x0063c404;  // a2 + -0x3bfc                           // 0x00559888: addiu $a2, $a2, -0x3bfc
    a1 = sp + 0x10;                                             // 0x0055988c: addiu $a1, $sp, 0x10
    a3 = lo = (uint64_t)t0 * a0; hi = high32;                   // 0x00559890: mult $a3, $t0, $a0
    v1 = t0 + -1;                                               // 0x00559894: addiu $v1, $t0, -1
    v1 = lo1 = (uint64_t)v1 * a0; hi1 = high32;                 // 0x00559898: mult1 $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0055989c: addu $v0, $v0, $v1
    a0 = v0 + 0x4902;                                           // 0x005598a0: addiu $a0, $v0, 0x4902
    v0 = a2 + a3;                                               // 0x005598a4: addu $v0, $a2, $a3
    func_0010ac68();  // 10ac68                                 // 0x005598a8: jal 0x10ac68
    *(uint16_t*)(v0) = t0;                                      // 0x005598ac: sh $t0, 0($v0)
    a0 = *(uint16_t*)((sp) + 0x11e);                            // 0x005598b0: lhu $a0, 0x11e($sp)
    v1 = 0x164;                                                 // 0x005598b4: addiu $v1, $zero, 0x164
    v0 = 0x64 << 16;                                            // 0x005598b8: lui $v0, 0x64
    v0 = 0x0063c3fc;  // v0 + -0x3c04                           // 0x005598bc: addiu $v0, $v0, -0x3c04
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005598c0: mult $v1, $a0, $v1
    v1 = v0 + v1;                                               // 0x005598c4: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x005598c8: lw $v0, 0($v1)
    v0 = v0 | 8;                                                // 0x005598cc: ori $v0, $v0, 8
    *(uint32_t*)(v1) = v0;                                      // 0x005598d0: sw $v0, 0($v1)
    a0 = 0x11;                                                  // 0x005598d4: addiu $a0, $zero, 0x11
label_0x5598d8:
    func_005578f0();  // 5578f0                                 // 0x005598d8: jal 0x5578f0
    /* nop */                                                   // 0x005598dc: nop 
    ra = *(int64_t*)(sp);                                       // 0x005598e0: ld $ra, 0($sp)
    return;                                                     // 0x005598e4: jr $ra
    sp = sp + 0x120;                                            // 0x005598e8: addiu $sp, $sp, 0x120
}