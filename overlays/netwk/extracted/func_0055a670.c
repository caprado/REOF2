void func_0055a670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x120;                                           // 0x0055a670: addiu $sp, $sp, -0x120
    at = 0x64 << 16;                                            // 0x0055a674: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055a678: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055a67c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55a714;                           // 0x0055a680: bnez $v0, 0x55a714
    a0 = 0x18;                                                  // 0x0055a684: addiu $a0, $zero, 0x18
    a0 = sp + 0x11e;                                            // 0x0055a688: addiu $a0, $sp, 0x11e
    func_0055e310();  // 55e310                                 // 0x0055a68c: jal 0x55e310
    a1 = sp + 0x10;                                             // 0x0055a690: addiu $a1, $sp, 0x10
    t0 = *(uint16_t*)((sp) + 0x11e);                            // 0x0055a694: lhu $t0, 0x11e($sp)
    a0 = 0x164;                                                 // 0x0055a698: addiu $a0, $zero, 0x164
    v0 = 0x63 << 16;                                            // 0x0055a69c: lui $v0, 0x63
    a2 = 0x64 << 16;                                            // 0x0055a6a0: lui $a2, 0x64
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x0055a6a4: addiu $v0, $v0, 0x7cc0
    a2 = 0x0063e6c8;  // a2 + -0x1938                           // 0x0055a6a8: addiu $a2, $a2, -0x1938
    a1 = sp + 0x10;                                             // 0x0055a6ac: addiu $a1, $sp, 0x10
    a3 = lo = (uint64_t)t0 * a0; hi = high32;                   // 0x0055a6b0: mult $a3, $t0, $a0
    v1 = t0 + -1;                                               // 0x0055a6b4: addiu $v1, $t0, -1
    v1 = lo1 = (uint64_t)v1 * a0; hi1 = high32;                 // 0x0055a6b8: mult1 $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0055a6bc: addu $v0, $v0, $v1
    a0 = v0 + 0x6b82;                                           // 0x0055a6c0: addiu $a0, $v0, 0x6b82
    v0 = a2 + a3;                                               // 0x0055a6c4: addu $v0, $a2, $a3
    func_0010ac68();  // 10ac68                                 // 0x0055a6c8: jal 0x10ac68
    *(uint16_t*)(v0) = t0;                                      // 0x0055a6cc: sh $t0, 0($v0)
    v0 = *(uint16_t*)((sp) + 0x11e);                            // 0x0055a6d0: lhu $v0, 0x11e($sp)
    a0 = 0x64 << 16;                                            // 0x0055a6d4: lui $a0, 0x64
    at = 0x64 << 16;                                            // 0x0055a6d8: lui $at, 0x64
    a0 = 0x006411fa;  // a0 + 0x11fa                            // 0x0055a6dc: addiu $a0, $a0, 0x11fa
    a1 = sp + 0x10;                                             // 0x0055a6e0: addiu $a1, $sp, 0x10
    func_0010ac68();  // 10ac68                                 // 0x0055a6e4: jal 0x10ac68
    g_006411e4 = v0;  // Global at 0x006411e4                   // 0x0055a6e8: sh $v0, 0x11e4($at)
    a0 = *(uint16_t*)((sp) + 0x11e);                            // 0x0055a6ec: lhu $a0, 0x11e($sp)
    v1 = 0x164;                                                 // 0x0055a6f0: addiu $v1, $zero, 0x164
    v0 = 0x64 << 16;                                            // 0x0055a6f4: lui $v0, 0x64
    v0 = 0x0063e6c0;  // v0 + -0x1940                           // 0x0055a6f8: addiu $v0, $v0, -0x1940
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0055a6fc: mult $v1, $a0, $v1
    v1 = v0 + v1;                                               // 0x0055a700: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0055a704: lw $v0, 0($v1)
    v0 = v0 | 4;                                                // 0x0055a708: ori $v0, $v0, 4
    *(uint32_t*)(v1) = v0;                                      // 0x0055a70c: sw $v0, 0($v1)
    a0 = 0x18;                                                  // 0x0055a710: addiu $a0, $zero, 0x18
label_0x55a714:
    func_005578f0();  // 5578f0                                 // 0x0055a714: jal 0x5578f0
    /* nop */                                                   // 0x0055a718: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055a71c: ld $ra, 0($sp)
    return;                                                     // 0x0055a720: jr $ra
    sp = sp + 0x120;                                            // 0x0055a724: addiu $sp, $sp, 0x120
}