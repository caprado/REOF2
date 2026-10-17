void func_005a32b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a32b0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x005a32b4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a32b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a32bc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a32c0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005a32c4: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x005a32c8: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a32cc: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a32d0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a32d4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a32e4;                           // 0x005a32d8: beqz $v0, 0x5a32e4
    /* nop */                                                   // 0x005a32dc: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a32e0: sb $zero, 0xa($s0)
label_0x5a32e4:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a32e4: lbu $v1, 0xa($s0)
    a1 = 1;                                                     // 0x005a32e8: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5a3384;                          // 0x005a32ec: beq $v1, $a1, 0x5a3384
    /* nop */                                                   // 0x005a32f0: nop 
    if (v1 == 0) goto label_0x5a3304;                           // 0x005a32f4: beqz $v1, 0x5a3304
    /* nop */                                                   // 0x005a32f8: nop 
    goto label_0x5a3388;                                        // 0x005a32fc: b 0x5a3388
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a3300: ld $ra, 0x10($sp)
label_0x5a3304:
    v0 = v1 + 1;                                                // 0x005a3304: addiu $v0, $v1, 1
    a0 = s0;                                                    // 0x005a3308: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005a330c: sb $v0, 0xa($s0)
    v1 = 0xa0;                                                  // 0x005a3310: addiu $v1, $zero, 0xa0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005a3314: sb $zero, 1($s0)
    v0 = 0x40 << 16;                                            // 0x005a3318: lui $v0, 0x40
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x005a331c: sb $v1, 0x54b($s0)
    v0 = 0x00400140;  // v0 | 0x140                             // 0x005a3320: ori $v0, $v0, 0x140
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a3324: lw $v1, 0xbb8($s0)
    v0 = v1 | v0;                                               // 0x005a3328: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a332c: sw $v0, 0xbb8($s0)
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a3330: sb $a1, 0xd14($s0)
    func_0063b140();  // 63b140                                 // 0x005a3334: jal 0x63b140
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005a3338: sh $zero, 0x540($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a333c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a3340: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a3344: sw $zero, 0x4ec($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005a3348: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5a3360;                           // 0x005a334c: bnez $v0, 0x5a3360
    a0 = s0;                                                    // 0x005a3350: move $a0, $s0
    func_001af880();  // 1af880                                 // 0x005a3354: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005a3358: lbu $a0, 3($s0)
    a0 = s0;                                                    // 0x005a335c: move $a0, $s0
label_0x5a3360:
    func_001afb80();  // 1afb80                                 // 0x005a3360: jal 0x1afb80
    /* nop */                                                   // 0x005a3364: nop 
    v1 = 1;                                                     // 0x005a3368: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a3384;                          // 0x005a336c: bne $v0, $v1, 0x5a3384
    at = 0x49 << 16;                                            // 0x005a3370: lui $at, 0x49
    a0 = s0;                                                    // 0x005a3374: move $a0, $s0
    g_00491347 = v1;  // Global at 0x00491347                   // 0x005a3378: sb $v1, 0x1347($at)
    func_001b83f0();  // 1b83f0                                 // 0x005a337c: jal 0x1b83f0
    a1 = 0;                                                     // 0x005a3380: move $a1, $zero
label_0x5a3384:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a3384: ld $ra, 0x10($sp)
label_0x5a3388:
    s0 = *(vec128_t*)(sp);                                      // 0x005a3388: lq $s0, 0($sp)
    return;                                                     // 0x005a338c: jr $ra
    sp = sp + 0x20;                                             // 0x005a3390: addiu $sp, $sp, 0x20
}