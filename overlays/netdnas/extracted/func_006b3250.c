void func_006b3250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b3250: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b3254: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b3258: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b325c: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b3260: lui $v1, 0x6b
    v1 = 0x006b32ac;  // v1 + 0x32ac                            // 0x006b3264: addiu $v1, $v1, 0x32ac
    v0 = g_006b32ac;  // Global at 0x006b32ac                   // 0x006b3268: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b328c;                           // 0x006b326c: bnez $v0, 0x6b328c
    /* nop */                                                   // 0x006b3270: nop 
    a0 = 0x6b << 16;                                            // 0x006b3274: lui $a0, 0x6b
    a0 = 0x006b32c0;  // a0 + 0x32c0                            // 0x006b3278: addiu $a0, $a0, 0x32c0
    a3 = g_006b32b4;  // Global at 0x006b32b4                   // 0x006b327c: lw $a3, 8($v1)
    a1 = g_006b32b8;  // Global at 0x006b32b8                   // 0x006b3280: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b3284: jal 0x6db1a0
    a2 = g_006b32b0;  // Global at 0x006b32b0                   // 0x006b3288: lw $a2, 4($v1)
label_0x6b328c:
    goto label_0x6b32c0;                                        // 0x006b328c: b 0x6b32c0
    /* nop */                                                   // 0x006b3290: nop 
    t6 = *(int64_t*)((s5) + 0xe27);                             // 0x006b3294: ld $t6, 0xe27($s5)
    *(uint8_t*)((ra) + 0x1849) = t8;                            // 0x006b3298: sb $t8, 0x1849($ra)
    t8 = s7 + t5;                                               // 0x006b329c: add $t8, $s7, $t5
    *(uint8_t*)((fp) + 0x6749) = v1;                            // 0x006b32a0: sb $v1, 0x6749($fp)
    func_02f0da70();  // 2f0da70                                // 0x006b32a4: jal 0x2f0da70
    *(uint64_t*)((fp) + 0x4a52) = t8;                           // 0x006b32a8: sd $t8, 0x4a52($fp)
    /* nop */                                                   // 0x006b32ac: nop 
    /* swl $s6, -0x7948($a0) */                                 // 0x006b32b0: swl $s6, -0x7948($a0)
    gp = *(int8_t*)((t8) + 0x7332);                             // 0x006b32b4: lb $gp, 0x7332($t8)
    /* swl $s6, -0x7954($a0) */                                 // 0x006b32b8: swl $s6, -0x7954($a0)
    /* nop */                                                   // 0x006b32bc: nop 
label_0x6b32c0:
    v0 = 0x74 << 16;                                            // 0x006b32c0: lui $v0, 0x74
    v1 = g_007405c4;  // Global at 0x007405c4                   // 0x006b32c4: lw $v1, 0x5c4($v0)
    func_006b7258();  // 6b7258                                 // 0x006b32c8: jal 0x6b7258
    /* ldr $t8, -0x1265($t7) */                                 // 0x006b32cc: ldr $t8, -0x1265($t7)
    return func_0fe3b6e4();  // Tail call                       // 0x006b32d0: j 0xfe3b6e4
    goto label_0x6b3304;                                        // 0x006b32d4: b 0x6b3304
    /* nop */                                                   // 0x006b32d8: nop 
    t8 = t3 + -0x20a0;                                          // 0x006b32dc: addiu $t8, $t3, -0x20a0
    s7 = *(int64_t*)((t1) + -0x3ad9);                           // 0x006b32e0: ld $s7, -0x3ad9($t1)
    v1 = t5 + 0x4e60;                                           // 0x006b32e4: addiu $v1, $t5, 0x4e60
    *(uint64_t*)((t5) + -0x554e) = s5;                          // 0x006b32e8: sd $s5, -0x554e($t5)
    *(uint8_t*)((fp) + 0x7831) = s4;                            // 0x006b32ec: sb $s4, 0x7831($fp)
    t0 = t9 + s6;                                               // 0x006b32f0: add $t0, $t9, $s6
    /* swl $s6, -0x7975($a0) */                                 // 0x006b32f4: swl $s6, -0x7975($a0)
    gp = *(int8_t*)((t8) + 0x7333);                             // 0x006b32f8: lb $gp, 0x7333($t8)
    /* swl $s6, -0x7961($a0) */                                 // 0x006b32fc: swl $s6, -0x7961($a0)
    /* nop */                                                   // 0x006b3300: nop 
label_0x6b3304:
    v0 = 0x6b << 16;                                            // 0x006b3304: lui $v0, 0x6b
    v0 = 0x006b32f4;  // v0 + 0x32f4                            // 0x006b3308: addiu $v0, $v0, 0x32f4
    a0 = 0x6b << 16;                                            // 0x006b330c: lui $a0, 0x6b
    a0 = 0x006b32d4;  // a0 + 0x32d4                            // 0x006b3310: addiu $a0, $a0, 0x32d4
    a3 = g_006b32f8;  // Global at 0x006b32f8                   // 0x006b3314: lw $a3, 4($v0)
    a1 = g_006b32fc;  // Global at 0x006b32fc                   // 0x006b3318: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b331c: jal 0x6db1a0
    a2 = g_006b32f4;  // Global at 0x006b32f4                   // 0x006b3320: lw $a2, 0($v0)
    v0 = 4;                                                     // 0x006b3324: addiu $v0, $zero, 4
    s0 = *(int64_t*)(sp);                                       // 0x006b3328: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b332c: ld $ra, 8($sp)
    return;                                                     // 0x006b3330: jr $ra
    sp = sp + 0x10;                                             // 0x006b3334: addiu $sp, $sp, 0x10
}