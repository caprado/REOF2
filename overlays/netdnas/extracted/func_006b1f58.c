void func_006b1f58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b1f58: addiu $sp, $sp, -0x30
    v0 = 0x73 << 16;                                            // 0x006b1f5c: lui $v0, 0x73
    *(uint64_t*)(sp) = s0;                                      // 0x006b1f60: sd $s0, 0($sp)
    s0 = 0x73 << 16;                                            // 0x006b1f64: lui $s0, 0x73
    v1 = g_0072ff2c;  // Global at 0x0072ff2c                   // 0x006b1f68: lw $v1, -0xd4($v0)
    v0 = -8;                                                    // 0x006b1f6c: addiu $v0, $zero, -8
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b1f70: sd $s2, 0x10($sp)
    s2 = 0x0072ff30;  // s0 + -0xd0                             // 0x006b1f74: addiu $s2, $s0, -0xd0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b1f78: sd $s3, 0x18($sp)
    s3 = 1 << 16;                                               // 0x006b1f7c: lui $s3, 1
    s3 = 0x00010700;  // s3 | 0x700                             // 0x006b1f80: ori $s3, $s3, 0x700
    s3 = s3 + s2;                                               // 0x006b1f84: addu $s3, $s3, $s2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b1f88: sd $s1, 8($sp)
    if (v1 == 0) goto label_0x6b20e0;                           // 0x006b1f8c: beqz $v1, 0x6b20e0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b1f90: sd $ra, 0x20($sp)
    func_00717000();  // 717000                                 // 0x006b1f94: jal 0x717000
    /* nop */                                                   // 0x006b1f98: nop 
    v1 = v0;                                                    // 0x006b1f9c: move $v1, $v0
    if (v1 <= 0) goto label_0x6b1fd0;                           // 0x006b1fa0: blez $v1, 0x6b1fd0
    /* nop */                                                   // 0x006b1fa4: nop 
    func_007172b8();  // 7172b8                                 // 0x006b1fa8: jal 0x7172b8
    /* nop */                                                   // 0x006b1fac: nop 
    v1 = v0;                                                    // 0x006b1fb0: move $v1, $v0
    if (v1 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b20e4; }  // 0x006b1fb4: bltzl $v1, 0x6b20e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1fb8: ld $s0, 0($sp)
    if (v1 != 0) goto label_0x6b1fd8;                           // 0x006b1fbc: bnez $v1, 0x6b1fd8
    /* nop */                                                   // 0x006b1fc0: nop 
    goto label_0x6b20e0;                                        // 0x006b1fc4: b 0x6b20e0
    v0 = -0x194;                                                // 0x006b1fc8: addiu $v0, $zero, -0x194
    /* nop */                                                   // 0x006b1fcc: nop 
label_0x6b1fd0:
    if (v1 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b20e4; }  // 0x006b1fd0: bltzl $v1, 0x6b20e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1fd4: ld $s0, 0($sp)
label_0x6b1fd8:
    func_006afc70();  // 6afc70                                 // 0x006b1fd8: jal 0x6afc70
    /* nop */                                                   // 0x006b1fdc: nop 
    if (v0 != 0) goto label_0x6b1ff0;                           // 0x006b1fe0: bnez $v0, 0x6b1ff0
    v1 = -0x3801;                                               // 0x006b1fe4: addiu $v1, $zero, -0x3801
    goto label_0x6b20e0;                                        // 0x006b1fe8: b 0x6b20e0
    v0 = -3;                                                    // 0x006b1fec: addiu $v0, $zero, -3
label_0x6b1ff0:
    v0 = 1 << 16;                                               // 0x006b1ff0: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b1ff4: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b1ff8: ld $v0, 0x688($v0)
    a0 = 0x1800;                                                // 0x006b1ffc: addiu $a0, $zero, 0x1800
    a1 = -0x701;                                                // 0x006b2000: addiu $a1, $zero, -0x701
    v0 = v0 & v1;                                               // 0x006b2004: and $v0, $v0, $v1
    v0 = v0 | a0;                                               // 0x006b2008: or $v0, $v0, $a0
    v0 = v0 & a1;                                               // 0x006b200c: and $v0, $v0, $a1
    at = 1 << 16;                                               // 0x006b2010: lui $at, 1
    at = at + s2;                                               // 0x006b2014: addu $at, $at, $s2
    func_00717000();  // 717000                                 // 0x006b2018: jal 0x717000
    *(uint64_t*)((at) + 0x688) = v0;                            // 0x006b201c: sd $v0, 0x688($at)
    v1 = v0;                                                    // 0x006b2020: move $v1, $v0
    if (v1 <= 0) goto label_0x6b2068;                           // 0x006b2024: blez $v1, 0x6b2068
    /* nop */                                                   // 0x006b2028: nop 
    v1 = s0 + -0xd0;                                            // 0x006b202c: addiu $v1, $s0, -0xd0
    v0 = 1 << 16;                                               // 0x006b2030: lui $v0, 1
    v0 = v0 + v1;                                               // 0x006b2034: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x6b8);                             // 0x006b2038: lw $v0, 0x6b8($v0)
    v0 = v0 & 1;                                                // 0x006b203c: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6b2070;                           // 0x006b2040: bnez $v0, 0x6b2070
    a0 = 0 | 0x8000;                                            // 0x006b2044: ori $a0, $zero, 0x8000
    v0 = 1 << 16;                                               // 0x006b2048: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b204c: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b2050: ld $v0, 0x688($v0)
    v1 = 0xffff << 16;                                          // 0x006b2054: lui $v1, 0xffff
    v1 = 0xffff3fff;  // v1 | 0x3fff                            // 0x006b2058: ori $v1, $v1, 0x3fff
    v0 = v0 & v1;                                               // 0x006b205c: and $v0, $v0, $v1
    goto label_0x6b2088;                                        // 0x006b2060: b 0x6b2088
    v0 = v0 | a0;                                               // 0x006b2064: or $v0, $v0, $a0
label_0x6b2068:
    if (v1 != 0) { s0 = *(int64_t*)(sp); goto label_0x6b20e4; } // 0x006b2068: bnezl $v1, 0x6b20e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b206c: ld $s0, 0($sp)
label_0x6b2070:
    v0 = 1 << 16;                                               // 0x006b2070: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b2074: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b2078: ld $v0, 0x688($v0)
    v1 = 0xffff << 16;                                          // 0x006b207c: lui $v1, 0xffff
    v1 = 0xffff3fff;  // v1 | 0x3fff                            // 0x006b2080: ori $v1, $v1, 0x3fff
    v0 = v0 & v1;                                               // 0x006b2084: and $v0, $v0, $v1
label_0x6b2088:
    at = 1 << 16;                                               // 0x006b2088: lui $at, 1
    at = at + s2;                                               // 0x006b208c: addu $at, $at, $s2
    *(uint64_t*)((at) + 0x688) = v0;                            // 0x006b2090: sd $v0, 0x688($at)
    s0 = s0 + -0xd0;                                            // 0x006b2094: addiu $s0, $s0, -0xd0
    s1 = 1;                                                     // 0x006b2098: addiu $s1, $zero, 1
    a0 = 1 << 16;                                               // 0x006b209c: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b20a0: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b20a4: lw $a0, 0x6c8($a0)
    at = 1 << 16;                                               // 0x006b20a8: lui $at, 1
    at = at + s2;                                               // 0x006b20ac: addu $at, $at, $s2
    func_00114320();  // 114320                                 // 0x006b20b0: jal 0x114320
    *(uint32_t*)((at) + 0x6e0) = s1;                            // 0x006b20b4: sw $s1, 0x6e0($at)
    v1 = 0xb;                                                   // 0x006b20b8: addiu $v1, $zero, 0xb
    a0 = 1 << 16;                                               // 0x006b20bc: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b20c0: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b20c4: lw $a0, 0x6c8($a0)
    *(uint32_t*)(s3) = v1;                                      // 0x006b20c8: sw $v1, 0($s3)
    func_00114300();  // 114300                                 // 0x006b20cc: jal 0x114300
    *(uint32_t*)((s3) + 8) = s1;                                // 0x006b20d0: sw $s1, 8($s3)
    func_006afc90();  // 6afc90                                 // 0x006b20d4: jal 0x6afc90
    /* nop */                                                   // 0x006b20d8: nop 
    v0 = 0;                                                     // 0x006b20dc: move $v0, $zero
label_0x6b20e0:
    s0 = *(int64_t*)(sp);                                       // 0x006b20e0: ld $s0, 0($sp)
label_0x6b20e4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b20e4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b20e8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b20ec: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b20f0: ld $ra, 0x20($sp)
    return;                                                     // 0x006b20f4: jr $ra
    sp = sp + 0x30;                                             // 0x006b20f8: addiu $sp, $sp, 0x30
}