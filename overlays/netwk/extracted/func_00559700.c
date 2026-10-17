void func_00559700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00559700: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x00559704: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00559708: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055970c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x559780;                           // 0x00559710: bnez $v0, 0x559780
    a0 = 0x10;                                                  // 0x00559714: addiu $a0, $zero, 0x10
    a0 = sp + 0x1c;                                             // 0x00559718: addiu $a0, $sp, 0x1c
    func_0055e3d0();  // 55e3d0                                 // 0x0055971c: jal 0x55e3d0
    a1 = sp + 0x1f;                                             // 0x00559720: addiu $a1, $sp, 0x1f
    a2 = *(uint16_t*)((sp) + 0x1c);                             // 0x00559724: lhu $a2, 0x1c($sp)
    a1 = 0x164;                                                 // 0x00559728: addiu $a1, $zero, 0x164
    a0 = 0x64 << 16;                                            // 0x0055972c: lui $a0, 0x64
    v1 = 0x64 << 16;                                            // 0x00559730: lui $v1, 0x64
    v0 = 0x64 << 16;                                            // 0x00559734: lui $v0, 0x64
    a0 = 0x0063c404;  // a0 + -0x3bfc                           // 0x00559738: addiu $a0, $a0, -0x3bfc
    v1 = 0x0063c418;  // v1 + -0x3be8                           // 0x0055973c: addiu $v1, $v1, -0x3be8
    v0 = 0x0063c3fc;  // v0 + -0x3c04                           // 0x00559740: addiu $v0, $v0, -0x3c04
    at = 0x64 << 16;                                            // 0x00559744: lui $at, 0x64
    a3 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x00559748: mult $a3, $a2, $a1
    a1 = a0 + a3;                                               // 0x0055974c: addu $a1, $a0, $a3
    a0 = v1 + a3;                                               // 0x00559750: addu $a0, $v1, $a3
    *(uint16_t*)(a1) = a2;                                      // 0x00559754: sh $a2, 0($a1)
    v1 = v0 + a3;                                               // 0x00559758: addu $v1, $v0, $a3
    v0 = *(uint8_t*)((sp) + 0x1f);                              // 0x0055975c: lbu $v0, 0x1f($sp)
    *(uint8_t*)(a0) = v0;                                       // 0x00559760: sb $v0, 0($a0)
    g_006411e4 = a2;  // Global at 0x006411e4                   // 0x00559764: sh $a2, 0x11e4($at)
    at = 0x64 << 16;                                            // 0x00559768: lui $at, 0x64
    g_006411f8 = v0;  // Global at 0x006411f8                   // 0x0055976c: sb $v0, 0x11f8($at)
    v0 = *(int32_t*)(v1);                                       // 0x00559770: lw $v0, 0($v1)
    v0 = v0 | 2;                                                // 0x00559774: ori $v0, $v0, 2
    *(uint32_t*)(v1) = v0;                                      // 0x00559778: sw $v0, 0($v1)
    a0 = 0x10;                                                  // 0x0055977c: addiu $a0, $zero, 0x10
label_0x559780:
    func_005578f0();  // 5578f0                                 // 0x00559780: jal 0x5578f0
    /* nop */                                                   // 0x00559784: nop 
    ra = *(int64_t*)(sp);                                       // 0x00559788: ld $ra, 0($sp)
    return;                                                     // 0x0055978c: jr $ra
    sp = sp + 0x20;                                             // 0x00559790: addiu $sp, $sp, 0x20
}