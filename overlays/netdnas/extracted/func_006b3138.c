void func_006b3138() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b3138: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b313c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006b3140: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b3144: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006b3148: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b314c: sd $ra, 0x10($sp)
    v1 = 0x6b << 16;                                            // 0x006b3150: lui $v1, 0x6b
    v1 = 0x006b319c;  // v1 + 0x319c                            // 0x006b3154: addiu $v1, $v1, 0x319c
    v0 = g_006b319c;  // Global at 0x006b319c                   // 0x006b3158: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b317c;                           // 0x006b315c: bnez $v0, 0x6b317c
    /* nop */                                                   // 0x006b3160: nop 
    a0 = 0x6b << 16;                                            // 0x006b3164: lui $a0, 0x6b
    a0 = 0x006b31b0;  // a0 + 0x31b0                            // 0x006b3168: addiu $a0, $a0, 0x31b0
    a3 = g_006b31a4;  // Global at 0x006b31a4                   // 0x006b316c: lw $a3, 8($v1)
    a1 = g_006b31a8;  // Global at 0x006b31a8                   // 0x006b3170: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b3174: jal 0x6db1a0
    a2 = g_006b31a0;  // Global at 0x006b31a0                   // 0x006b3178: lw $a2, 4($v1)
label_0x6b317c:
    goto label_0x6b31b0;                                        // 0x006b317c: b 0x6b31b0
    /* nop */                                                   // 0x006b3180: nop 
    s0 = *(int32_t*)((a3) + 0x102d);                            // 0x006b3184: lw $s0, 0x102d($a3)
    t0 = *(int64_t*)((s6) + 0x2157);                            // 0x006b3188: ld $t0, 0x2157($s6)
    *(uint8_t*)((fp) + 0x4501) = s3;                            // 0x006b318c: sb $s3, 0x4501($fp)
    t3 = *(int16_t*)((s5) + 0x3dbb);                            // 0x006b3190: lh $t3, 0x3dbb($s5)
    *(uint8_t*)((v1) + -0x3357) = fp;                           // 0x006b3194: sb $fp, -0x3357($v1)
    *(uint8_t*)((t6) + 0x78f1) = s4;                            // 0x006b3198: sb $s4, 0x78f1($t6)
    /* nop */                                                   // 0x006b319c: nop 
    t7 = t5 + -0x249a;                                          // 0x006b31a0: addiu $t7, $t5, -0x249a
    /* nop */                                                   // 0x006b31a4: nop 
    t7 = t5 + -0x24ae;                                          // 0x006b31a8: addiu $t7, $t5, -0x24ae
    /* nop */                                                   // 0x006b31ac: nop 
label_0x6b31b0:
    *(vec128_t*)((s4) + -0x1bf0) = VPU_VF18;  // Store 128-bit vector  // 0x006b31b0: sqc2 $vf18, -0x1bf0($s4)
    *(uint64_t*)((t4) + -0x1bf4) = s2;                          // 0x006b31b4: sd $s2, -0x1bf4($t4)
    /* swl $s2, -0x1a00($a0) */                                 // 0x006b31b8: swl $s2, -0x1a00($a0)
    *(vec128_t*)((a0) + 0x7009) = VPU_VF18;  // Store 128-bit vector  // 0x006b31bc: sqc2 $vf18, 0x7009($a0)
    *(vec128_t*)((a1) + 0x6a2d) = VPU_VF2;  // Store 128-bit vector  // 0x006b31c0: sqc2 $vf2, 0x6a2d($a1)
    *(vec128_t*)((a0) + 0x6a00) = VPU_VF18;  // Store 128-bit vector  // 0x006b31c4: sqc2 $vf18, 0x6a00($a0)
    v0 = *(int64_t*)((s4) + 0x6821);                            // 0x006b31c8: ld $v0, 0x6821($s4)
    if (s5 > 0) { /* swr $s2, -0x600($gp) */ goto label_0x6cda54; }  // 0x006b31cc: bgtzl $s5, 0x6cda54
    /* (delay slot executed only when the branch above is taken) */  // 0x006b31d0: swr $s2, -0x600($gp)
    s2 = 0x4e01 << 16;                                          // 0x006b31d4: lui $s2, 0x4e01
    v0 = (a0 < 0x6a2a) ? 1 : 0;                                 // 0x006b31d8: slti $v0, $a0, 0x6a2a
    /* swr $t5, 0x7efa($v1) */                                  // 0x006b31dc: swr $t5, 0x7efa($v1)
    s2 = g_0024daf0;  // Global at 0x0024daf0 (gp-0x3600)       // 0x006b31e0: lq $s2, -0x3600($gp)
    goto label_0x6b3214;                                        // 0x006b31e4: b 0x6b3214
    /* nop */                                                   // 0x006b31e8: nop 
    s7 = *(int64_t*)((t4) + -0x53d9);                           // 0x006b31ec: ld $s7, -0x53d9($t4)
    *(uint8_t*)((fp) + -0x725f) = s1;                           // 0x006b31f0: sb $s1, -0x725f($fp)
    v0 = *(int16_t*)((s7) + -0x318d);                           // 0x006b31f4: lh $v0, -0x318d($s7)
    gp = *(int32_t*)((t7) + -0x35ab);                           // 0x006b31f8: lw $gp, -0x35ab($t7)
    t3 = *(int32_t*)((t7) + 0x568d);                            // 0x006b31fc: lw $t3, 0x568d($t7)
    s6 = *(int32_t*)((t6) + 0x4865);                            // 0x006b3200: lw $s6, 0x4865($t6)
    t7 = t5 + -0x249a;                                          // 0x006b3204: addiu $t7, $t5, -0x249a
    /* .word 0x00000001 (not an instruction) */                 // 0x006b3208: .word 0x00000001
    t7 = t5 + -0x24ae;                                          // 0x006b320c: addiu $t7, $t5, -0x24ae
    /* nop */                                                   // 0x006b3210: nop 
label_0x6b3214:
    v0 = 0x6b << 16;                                            // 0x006b3214: lui $v0, 0x6b
    v0 = 0x006b3204;  // v0 + 0x3204                            // 0x006b3218: addiu $v0, $v0, 0x3204
    a0 = 0x6b << 16;                                            // 0x006b321c: lui $a0, 0x6b
    a0 = 0x006b31e4;  // a0 + 0x31e4                            // 0x006b3220: addiu $a0, $a0, 0x31e4
    a3 = g_006b3208;  // Global at 0x006b3208                   // 0x006b3224: lw $a3, 4($v0)
    a1 = g_006b320c;  // Global at 0x006b320c                   // 0x006b3228: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b322c: jal 0x6db1a0
    a2 = g_006b3204;  // Global at 0x006b3204                   // 0x006b3230: lw $a2, 0($v0)
    v0 = s0;                                                    // 0x006b3234: move $v0, $s0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b3238: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b323c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b3240: ld $ra, 0x10($sp)
    return;                                                     // 0x006b3244: jr $ra
    sp = sp + 0x20;                                             // 0x006b3248: addiu $sp, $sp, 0x20
}