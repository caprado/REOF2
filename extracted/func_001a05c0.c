/** @category graphics/display @status complete @author caprado */
void func_001a05c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001a05c0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x001a05c4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001a05c8: sd $ra, 0x10($sp)
    t1 = (int64_t)v0 << 0x20;                                   // 0x001a05cc: dsll32 $t1, $v0, 0
    *(vec128_t*)(sp) = s0;                                      // 0x001a05d0: sq $s0, 0($sp)
    at = 0x29 << 16;                                            // 0x001a05d4: lui $at, 0x29
    v0 = g_00290310;  // Global at 0x00290310                   // 0x001a05d8: lw $v0, 0x310($at)
    a0 = 0x140;                                                 // 0x001a05dc: addiu $a0, $zero, 0x140
    t4 = g_0024aca4;  // Global at 0x0024aca4 (gp-0x644c)       // 0x001a05e0: lw $t4, -0x644c($gp)
    a1 = 0x10;                                                  // 0x001a05e4: addiu $a1, $zero, 0x10
    t3 = g_0024aca8;  // Global at 0x0024aca8 (gp-0x6448)       // 0x001a05e8: lw $t3, -0x6448($gp)
    at = 0x29 << 16;                                            // 0x001a05ec: lui $at, 0x29
    t6 = g_00290318;  // Global at 0x00290318                   // 0x001a05f0: lw $t6, 0x318($at)
    a3 = t4 + -1;                                               // 0x001a05f4: addiu $a3, $t4, -1
    t0 = t3 + -1;                                               // 0x001a05f8: addiu $t0, $t3, -1
    a3 = (int64_t)a3 << 0x20;                                   // 0x001a05fc: dsll32 $a3, $a3, 0
    t2 = (int64_t)t0 << 0x20;                                   // 0x001a0600: dsll32 $t2, $t0, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x001a0604: dsra32 $a3, $a3, 0
    t2 = (int64_t)t2 >> 0x20;                                   // 0x001a0608: dsra32 $t2, $t2, 0
    t0 = (int64_t)a3 << 0x30;                                   // 0x001a060c: dsll32 $t0, $a3, 0x10
    t2 = t2 << 0x10;  // 64-bit                                 // 0x001a0610: dsll $t2, $t2, 0x10
    t2 = t2 | t0;                                               // 0x001a0614: or $t2, $t2, $t0
    at = 0x29 << 16;                                            // 0x001a0618: lui $at, 0x29
    t0 = t6 << 4;                                               // 0x001a061c: sll $t0, $t6, 4
    t5 = g_00290314;  // Global at 0x00290314                   // 0x001a0620: lw $t5, 0x314($at)
    t0 = t0 << 0x10;  // 64-bit                                 // 0x001a0624: dsll $t0, $t0, 0x10
    a3 = t6 + t4;                                               // 0x001a0628: addu $a3, $t6, $t4
    at = 0x29 << 16;                                            // 0x001a062c: lui $at, 0x29
    a2 = g_002903b0;  // Global at 0x002903b0                   // 0x001a0630: ld $a2, 0x3b0($at)
    at = 0x29 << 16;                                            // 0x001a0634: lui $at, 0x29
    v1 = g_002903c8;  // Global at 0x002903c8                   // 0x001a0638: ld $v1, 0x3c8($at)
    at = 0x29 << 16;                                            // 0x001a063c: lui $at, 0x29
    g_0028fd20 = t2;  // Global at 0x0028fd20                   // 0x001a0640: sd $t2, -0x2e0($at)
    at = 0x29 << 16;                                            // 0x001a0644: lui $at, 0x29
    g_0028fd80 = a2;  // Global at 0x0028fd80                   // 0x001a0648: sd $a2, -0x280($at)
    at = 0x29 << 16;                                            // 0x001a064c: lui $at, 0x29
    a2 = t5 + t3;                                               // 0x001a0650: addu $a2, $t5, $t3
    g_0028fd90 = v1;  // Global at 0x0028fd90                   // 0x001a0654: sd $v1, -0x270($at)
    a2 = a2 << 4;                                               // 0x001a0658: sll $a2, $a2, 4
    v1 = t5 << 4;                                               // 0x001a065c: sll $v1, $t5, 4
    at = 0x29 << 16;                                            // 0x001a0660: lui $at, 0x29
    v1 = v1 | t0;                                               // 0x001a0664: or $v1, $v1, $t0
    g_0028fd60 = v1;  // Global at 0x0028fd60                   // 0x001a0668: sd $v1, -0x2a0($at)
    v1 = a3 << 4;                                               // 0x001a066c: sll $v1, $a3, 4
    at = 0x29 << 16;                                            // 0x001a0670: lui $at, 0x29
    v1 = v1 << 0x10;  // 64-bit                                 // 0x001a0674: dsll $v1, $v1, 0x10
    a3 = (unsigned)v0 >> 0x10;                                  // 0x001a0678: srl $a3, $v0, 0x10
    v1 = a2 | v1;                                               // 0x001a067c: or $v1, $a2, $v1
    a3 = a3 & 0xff;                                             // 0x001a0680: andi $a3, $a3, 0xff
    g_0028fd70 = v1;  // Global at 0x0028fd70                   // 0x001a0684: sd $v1, -0x290($at)
    at = 0x29 << 16;                                            // 0x001a0688: lui $at, 0x29
    v1 = (unsigned)v0 >> 8;                                     // 0x001a068c: srl $v1, $v0, 8
    t0 = g_00290390;  // Global at 0x00290390                   // 0x001a0690: ld $t0, 0x390($at)
    a2 = v1 & 0xff;                                             // 0x001a0694: andi $a2, $v1, 0xff
    v1 = v0 & 0xff;                                             // 0x001a0698: andi $v1, $v0, 0xff
    a2 = a2 << 8;  // 64-bit                                    // 0x001a069c: dsll $a2, $a2, 8
    v0 = (unsigned)v0 >> 0x18;                                  // 0x001a06a0: srl $v0, $v0, 0x18
    a2 = a3 | a2;                                               // 0x001a06a4: or $a2, $a3, $a2
    v1 = v1 << 0x10;  // 64-bit                                 // 0x001a06a8: dsll $v1, $v1, 0x10
    v0 = v0 & 0xff;                                             // 0x001a06ac: andi $v0, $v0, 0xff
    v1 = v1 | a2;                                               // 0x001a06b0: or $v1, $v1, $a2
    v0 = v0 << 0x18;  // 64-bit                                 // 0x001a06b4: dsll $v0, $v0, 0x18
    v0 = v0 | v1;                                               // 0x001a06b8: or $v0, $v0, $v1
    at = 0x29 << 16;                                            // 0x001a06bc: lui $at, 0x29
    v0 = v0 | t1;                                               // 0x001a06c0: or $v0, $v0, $t1
    a3 = g_00290398;  // Global at 0x00290398                   // 0x001a06c4: ld $a3, 0x398($at)
    at = 0x29 << 16;                                            // 0x001a06c8: lui $at, 0x29
    a2 = g_002903a0;  // Global at 0x002903a0                   // 0x001a06cc: ld $a2, 0x3a0($at)
    at = 0x29 << 16;                                            // 0x001a06d0: lui $at, 0x29
    g_0028fd50 = v0;  // Global at 0x0028fd50                   // 0x001a06d4: sd $v0, -0x2b0($at)
    at = 0x29 << 16;                                            // 0x001a06d8: lui $at, 0x29
    v0 = g_0024ac28;  // Global at 0x0024ac28 (gp-0x64c8)       // 0x001a06dc: lwu $v0, -0x64c8($gp)
    v1 = g_002903a8;  // Global at 0x002903a8                   // 0x001a06e0: ld $v1, 0x3a8($at)
    at = 0x29 << 16;                                            // 0x001a06e4: lui $at, 0x29
    g_0028fda0 = t0;  // Global at 0x0028fda0                   // 0x001a06e8: sd $t0, -0x260($at)
    at = 0x29 << 16;                                            // 0x001a06ec: lui $at, 0x29
    g_0028fdb0 = a3;  // Global at 0x0028fdb0                   // 0x001a06f0: sd $a3, -0x250($at)
    at = 0x29 << 16;                                            // 0x001a06f4: lui $at, 0x29
    g_0028fdc0 = a2;  // Global at 0x0028fdc0                   // 0x001a06f8: sd $a2, -0x240($at)
    at = 0x29 << 16;                                            // 0x001a06fc: lui $at, 0x29
    g_0028fdd0 = v1;  // Global at 0x0028fdd0                   // 0x001a0700: sd $v1, -0x230($at)
    at = 0x29 << 16;                                            // 0x001a0704: lui $at, 0x29
    g_0028fde0 = v0;  // Global at 0x0028fde0                   // 0x001a0708: sd $v0, -0x220($at)
    at = 0x29 << 16;                                            // 0x001a070c: lui $at, 0x29
    func_0018dc30();  // 18dc30                                 // 0x001a0710: jal 0x18dc30
    g_0028fdf0 = v0;  // Global at 0x0028fdf0                   // 0x001a0714: sd $v0, -0x210($at)
    s0 = v0;                                                    // 0x001a0718: move $s0, $v0
    a0 = 0x29 << 16;                                            // 0x001a071c: lui $a0, 0x29
    a0 = 0x0028fcf0;  // a0 + -0x310                            // 0x001a0720: addiu $a0, $a0, -0x310
    a1 = s0;                                                    // 0x001a0724: move $a1, $s0
    func_001899f8();  // 1899f8                                 // 0x001a0728: jal 0x1899f8
    a2 = 0x14;                                                  // 0x001a072c: addiu $a2, $zero, 0x14
    a1 = (int64_t)s0 << 0x24;                                   // 0x001a0730: dsll32 $a1, $s0, 4
    a3 = 0x29 << 16;                                            // 0x001a0734: lui $a3, 0x29
    a1 = (uint64_t)a1 >> 0x24;                                  // 0x001a0738: dsrl32 $a1, $a1, 4
    a2 = s0;                                                    // 0x001a073c: move $a2, $s0
    a0 = 0;                                                     // 0x001a0740: move $a0, $zero
    func_0018ce40();  // 18ce40                                 // 0x001a0744: jal 0x18ce40
    a3 = 0x0028fcb0;  // a3 + -0x350                            // 0x001a0748: addiu $a3, $a3, -0x350
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001a074c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001a0750: lq $s0, 0($sp)
    return;                                                     // 0x001a0754: jr $ra
    sp = sp + 0x20;                                             // 0x001a0758: addiu $sp, $sp, 0x20
}