void func_005595a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005595a0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x005595a4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x005595a8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x005595ac: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x559640;                           // 0x005595b0: bnez $v0, 0x559640
    a0 = 0xf;                                                   // 0x005595b4: addiu $a0, $zero, 0xf
    a0 = 2;                                                     // 0x005595b8: addiu $a0, $zero, 2
    a1 = sp + 0x1e;                                             // 0x005595bc: addiu $a1, $sp, 0x1e
    func_0055e350();  // 55e350                                 // 0x005595c0: jal 0x55e350
    a2 = sp + 0x18;                                             // 0x005595c4: addiu $a2, $sp, 0x18
    a3 = *(uint16_t*)((sp) + 0x1e);                             // 0x005595c8: lhu $a3, 0x1e($sp)
    a2 = 0x164;                                                 // 0x005595cc: addiu $a2, $zero, 0x164
    a1 = 0x64 << 16;                                            // 0x005595d0: lui $a1, 0x64
    a0 = 0x64 << 16;                                            // 0x005595d4: lui $a0, 0x64
    v1 = 0x64 << 16;                                            // 0x005595d8: lui $v1, 0x64
    v0 = 0x64 << 16;                                            // 0x005595dc: lui $v0, 0x64
    a1 = 0x0063c404;  // a1 + -0x3bfc                           // 0x005595e0: addiu $a1, $a1, -0x3bfc
    a0 = 0x0063c406;  // a0 + -0x3bfa                           // 0x005595e4: addiu $a0, $a0, -0x3bfa
    v1 = 0x0063c408;  // v1 + -0x3bf8                           // 0x005595e8: addiu $v1, $v1, -0x3bf8
    v0 = 0x0063c3fc;  // v0 + -0x3c04                           // 0x005595ec: addiu $v0, $v0, -0x3c04
    at = 0x64 << 16;                                            // 0x005595f0: lui $at, 0x64
    t0 = lo = (uint64_t)a3 * a2; hi = high32;                   // 0x005595f4: mult $t0, $a3, $a2
    a2 = a1 + t0;                                               // 0x005595f8: addu $a2, $a1, $t0
    *(uint16_t*)(a2) = a3;                                      // 0x005595fc: sh $a3, 0($a2)
    a1 = a0 + t0;                                               // 0x00559600: addu $a1, $a0, $t0
    a2 = *(uint16_t*)((sp) + 0x18);                             // 0x00559604: lhu $a2, 0x18($sp)
    a0 = v1 + t0;                                               // 0x00559608: addu $a0, $v1, $t0
    v1 = v0 + t0;                                               // 0x0055960c: addu $v1, $v0, $t0
    *(uint16_t*)(a1) = a2;                                      // 0x00559610: sh $a2, 0($a1)
    v0 = *(uint16_t*)((sp) + 0x1a);                             // 0x00559614: lhu $v0, 0x1a($sp)
    *(uint16_t*)(a0) = v0;                                      // 0x00559618: sh $v0, 0($a0)
    g_006411e4 = a3;  // Global at 0x006411e4                   // 0x0055961c: sh $a3, 0x11e4($at)
    at = 0x64 << 16;                                            // 0x00559620: lui $at, 0x64
    g_006411e6 = a2;  // Global at 0x006411e6                   // 0x00559624: sh $a2, 0x11e6($at)
    at = 0x64 << 16;                                            // 0x00559628: lui $at, 0x64
    g_006411e8 = v0;  // Global at 0x006411e8                   // 0x0055962c: sh $v0, 0x11e8($at)
    v0 = *(int32_t*)(v1);                                       // 0x00559630: lw $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x00559634: ori $v0, $v0, 1
    *(uint32_t*)(v1) = v0;                                      // 0x00559638: sw $v0, 0($v1)
    a0 = 0xf;                                                   // 0x0055963c: addiu $a0, $zero, 0xf
label_0x559640:
    func_005578f0();  // 5578f0                                 // 0x00559640: jal 0x5578f0
    /* nop */                                                   // 0x00559644: nop 
    ra = *(int64_t*)(sp);                                       // 0x00559648: ld $ra, 0($sp)
    return;                                                     // 0x0055964c: jr $ra
    sp = sp + 0x20;                                             // 0x00559650: addiu $sp, $sp, 0x20
}