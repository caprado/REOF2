void func_00189770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00189770: addiu $sp, $sp, -0xa0
    v0 = -0x4000;                                               // 0x00189774: addiu $v0, $zero, -0x4000
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x00189778: sd $s4, 0x80($sp)
    v1 = 0xb;                                                   // 0x0018977c: addiu $v1, $zero, 0xb
    s4 = s4 & v0;                                               // 0x00189780: and $s4, $s4, $v0
    t1 = 0xffff << 16;                                          // 0x00189784: lui $t1, 0xffff
    t1 = 0xffff3fff;  // t1 | 0x3fff                            // 0x00189788: ori $t1, $t1, 0x3fff
    s4 = s4 | v1;                                               // 0x0018978c: or $s4, $s4, $v1
    v0 = 0x4000;                                                // 0x00189790: addiu $v0, $zero, 0x4000
    s4 = s4 & t1;                                               // 0x00189794: and $s4, $s4, $t1
    v1 = 0xff00 << 16;                                          // 0x00189798: lui $v1, 0xff00
    v1 = 0xff00ffff;  // v1 | 0xffff                            // 0x0018979c: ori $v1, $v1, 0xffff
    s4 = s4 | v0;                                               // 0x001897a0: or $s4, $s4, $v0
    t1 = 3 << 16;                                               // 0x001897a4: lui $t1, 3
    s4 = s4 & v1;                                               // 0x001897a8: and $s4, $s4, $v1
    v0 = -1;                                                    // 0x001897ac: addiu $v0, $zero, -1
    v0 = v0 << 0x10;  // 64-bit                                 // 0x001897b0: dsll $v0, $v0, 0x10
    v0 = v0 | 0xff;                                             // 0x001897b4: ori $v0, $v0, 0xff
    v0 = v0 << 0x10;  // 64-bit                                 // 0x001897b8: dsll $v0, $v0, 0x10
    v0 = v0 | 0xffff;                                           // 0x001897bc: ori $v0, $v0, 0xffff
    s4 = s4 | t1;                                               // 0x001897c0: or $s4, $s4, $t1
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x001897c4: sd $s3, 0x70($sp)
    s4 = s4 & v0;                                               // 0x001897c8: and $s4, $s4, $v0
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x001897cc: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x001897d0: sd $s1, 0x50($sp)
    s3 = a0;                                                    // 0x001897d4: move $s3, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x001897d8: sd $s0, 0x40($sp)
    s1 = a1;                                                    // 0x001897dc: move $s1, $a1
    s0 = a3;                                                    // 0x001897e0: move $s0, $a3
    s2 = a2;                                                    // 0x001897e4: move $s2, $a2
    v1 = 0x28;                                                  // 0x001897e8: addiu $v1, $zero, 0x28
    v0 = 0x100 << 16;                                           // 0x001897ec: lui $v0, 0x100
    s4 = s4 | v0;                                               // 0x001897f0: or $s4, $s4, $v0
    *(uint32_t*)((sp) + 4) = s0;                                // 0x001897f4: sw $s0, 4($sp)
    a2 = s0;                                                    // 0x001897f8: move $a2, $s0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x001897fc: sd $ra, 0x90($sp)
    *(uint32_t*)((sp) + 0x30) = v1;                             // 0x00189800: sw $v1, 0x30($sp)
    a1 = t0;                                                    // 0x00189804: move $a1, $t0
    func_00107ab8();  // 107ab8                                 // 0x00189808: jal 0x107ab8
    a0 = sp | 8;                                                // 0x0018980c: ori $a0, $sp, 8
    s0 = s0 + sp;                                               // 0x00189810: addu $s0, $s0, $sp
    a1 = s2;                                                    // 0x00189814: move $a1, $s2
    a0 = s0 + 8;                                                // 0x00189818: addiu $a0, $s0, 8
    a2 = s1;                                                    // 0x0018981c: move $a2, $s1
    func_00107ab8();  // 107ab8                                 // 0x00189820: jal 0x107ab8
    *(uint32_t*)(sp) = s1;                                      // 0x00189824: sw $s1, 0($sp)
    a0 = s3;                                                    // 0x00189828: move $a0, $s3
    a1 = s4;                                                    // 0x0018982c: move $a1, $s4
    a2 = sp + 0x30;                                             // 0x00189830: addiu $a2, $sp, 0x30
    func_00189310();  // 189310                                 // 0x00189834: jal 0x189310
    a3 = sp;                                                    // 0x00189838: move $a3, $sp
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0018983c: ld $ra, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x00189840: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x00189844: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x00189848: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x0018984c: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x00189850: ld $s0, 0x40($sp)
    return;                                                     // 0x00189854: jr $ra
    sp = sp + 0xa0;                                             // 0x00189858: addiu $sp, $sp, 0xa0
}