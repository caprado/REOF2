void func_006b2fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b2fd0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b2fd4: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006b2fd8: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b2fdc: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b2fe0: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b2fe4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b2fe8: sd $ra, 0x28($sp)
    v1 = 0x6b << 16;                                            // 0x006b2fec: lui $v1, 0x6b
    v1 = 0x006b3038;  // v1 + 0x3038                            // 0x006b2ff0: addiu $v1, $v1, 0x3038
    v0 = g_006b3038;  // Global at 0x006b3038                   // 0x006b2ff4: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b3018;                           // 0x006b2ff8: bnez $v0, 0x6b3018
    /* nop */                                                   // 0x006b2ffc: nop 
    a0 = 0x6b << 16;                                            // 0x006b3000: lui $a0, 0x6b
    a0 = 0x006b304c;  // a0 + 0x304c                            // 0x006b3004: addiu $a0, $a0, 0x304c
    a3 = g_006b3040;  // Global at 0x006b3040                   // 0x006b3008: lw $a3, 8($v1)
    a1 = g_006b3044;  // Global at 0x006b3044                   // 0x006b300c: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b3010: jal 0x6db1a0
    a2 = g_006b303c;  // Global at 0x006b303c                   // 0x006b3014: lw $a2, 4($v1)
label_0x6b3018:
    goto label_0x6b304c;                                        // 0x006b3018: b 0x6b304c
    /* nop */                                                   // 0x006b301c: nop 
    *(uint64_t*)((t8) + 0x6de2) = t1;                           // 0x006b3020: sd $t1, 0x6de2($t8)
    t3 = s3 + -0x46d0;                                          // 0x006b3024: addiu $t3, $s3, -0x46d0
    t6 = *(int64_t*)((ra) + -0x2a79);                           // 0x006b3028: ld $t6, -0x2a79($ra)
    t8 = *(int32_t*)((t1) + 0x4ad5);                            // 0x006b302c: lw $t8, 0x4ad5($t1)
    *(uint64_t*)((t3) + 0x76aa) = s2;                           // 0x006b3030: sd $s2, 0x76aa($t3)
    s5 = *(int16_t*)((t0) + -0x550d);                           // 0x006b3034: lh $s5, -0x550d($t0)
    /* nop */                                                   // 0x006b3038: nop 
    /* swl $t5, -0x2b06($ra) */                                 // 0x006b303c: swl $t5, -0x2b06($ra)
    gp = *(int8_t*)((t8) + 0x705c);                             // 0x006b3040: lb $gp, 0x705c($t8)
    /* swl $t5, -0x2b86($ra) */                                 // 0x006b3044: swl $t5, -0x2b86($ra)
    /* nop */                                                   // 0x006b3048: nop 
label_0x6b304c:
    if (t5 != s2) { s6 = *(uint32_t*)((t0) + -0x1203); goto label_0x6cf54c; }  // 0x006b304c: bnel $t5, $s2, 0x6cf54c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3050: lwu $s6, -0x1203($t0)
    if (t0 > 0) goto label_0x6ab6d4;                            // 0x006b3054: bgtz $t0, 0x6ab6d4
    return func_049ba5fc();  // Tail call                       // 0x006b3058: j 0x49ba5fc
    return func_049b86f0();  // Tail call                       // 0x006b305c: j 0x49b86f0
    if (t5 == 0) goto label_0x69b55c;                           // 0x006b3060: beqz $t5, 0x69b55c
    /* lwl $a2, 0x713d($t5) */                                  // 0x006b3064: lwl $a2, 0x713d($t5)
    s2 = *(uint16_t*)((t5) + 0x513d);                           // 0x006b3068: lhu $s2, 0x513d($t5)
    if (s2 > 0) goto label_0x69fb78;                            // 0x006b306c: bgtz $s2, 0x69fb78
    if (t5 == 0) goto label_0x6cb568;                           // 0x006b3070: beqz $t5, 0x6cb568
    func_006b7258();  // 6b7258                                 // 0x006b3074: jal 0x6b7258
    /* lw to $zero (prefetch) */                                // 0x006b3078: lw $zero, -0x22c3($t5)
    if (t0 > 0) goto label_0x6ab5f8;                            // 0x006b307c: bgtz $t0, 0x6ab5f8
    a2 = *(uint32_t*)((t4) + -0x5ec2);                          // 0x006b3080: lwu $a2, -0x5ec2($t4)
    /* lbu to $zero (prefetch) */                               // 0x006b3084: lbu $zero, 0x5d3d($t5)
    if (t5 != v0) goto label_0x6bfd88;                          // 0x006b3088: bne $t5, $v0, 0x6bfd88
    if (t0 == t6) goto label_0x6ab688;                          // 0x006b308c: beq $t0, $t6, 0x6ab688
    if (t4 > 0) goto label_0x69f58c;                            // 0x006b3090: bgtz $t4, 0x69f58c
    if (ra != k0) { /* lwl $zero, -0x26c1($t7) */ goto label_0x6cfba4; }  // 0x006b3094: bnel $ra, $k0, 0x6cfba4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3098: lwl $zero, -0x26c1($t7)
    s6 = *(uint32_t*)((t0) + -0x1223);                          // 0x006b309c: lwu $s6, -0x1223($t0)
    if (t5 > 0) goto label_0x69b5a0;                            // 0x006b30a0: bgtz $t5, 0x69b5a0
    if (t0 > 0) goto label_0x6ab8a4;                            // 0x006b30a4: bgtz $t0, 0x6ab8a4
    if (t4 > 0) goto label_0x69b5a8;                            // 0x006b30a8: bgtz $t4, 0x69b5a8
    if (ra != k0) { a2 = *(int16_t*)((t1) + -0x1e43); goto label_0x6cfbbc; }  // 0x006b30ac: bnel $ra, $k0, 0x6cfbbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b30b0: lh $a2, -0x1e43($t1)
    if (t5 == 0) goto label_0x69b5b0;                           // 0x006b30b4: beqz $t5, 0x69b5b0
    /* .word 0x05a6713c (not an instruction) */                 // 0x006b30b8: .word 0x05a6713c
    if (t5 == 0) goto label_0x6cb5b4;                           // 0x006b30bc: beqz $t5, 0x6cb5b4
    if (t5 != s2) goto label_0x6c75b4;                          // 0x006b30c0: bne $t5, $s2, 0x6c75b4
    if (s2 > 0) goto label_0x69fbd0;                            // 0x006b30c4: bgtz $s2, 0x69fbd0
    a2 = *(int16_t*)((t1) + -0x1e84);                           // 0x006b30c8: lh $a2, -0x1e84($t1)
    goto label_0x6b30fc;                                        // 0x006b30cc: b 0x6b30fc
    /* nop */                                                   // 0x006b30d0: nop 
    t6 = s0 + v0;                                               // 0x006b30d4: add $t6, $s0, $v0
    func_01d09010();  // 1d09010                                // 0x006b30d8: jal 0x1d09010
    *(uint8_t*)((ra) + 0x1f11) = a2;                            // 0x006b30dc: sb $a2, 0x1f11($ra)
    v0 = s2 + t7;                                               // 0x006b30e0: add $v0, $s2, $t7
    t3 = *(int16_t*)((s7) + 0x56bb);                            // 0x006b30e4: lh $t3, 0x56bb($s7)
    v0 = t3 + s4;                                               // 0x006b30e8: add $v0, $t3, $s4
    /* swl $t5, -0x2b51($ra) */                                 // 0x006b30ec: swl $t5, -0x2b51($ra)
    gp = *(int8_t*)((t8) + 0x705d);                             // 0x006b30f0: lb $gp, 0x705d($t8)
    /* swl $t5, -0x2bd1($ra) */                                 // 0x006b30f4: swl $t5, -0x2bd1($ra)
    /* nop */                                                   // 0x006b30f8: nop 
label_0x6b30fc:
    v0 = 0x6b << 16;                                            // 0x006b30fc: lui $v0, 0x6b
    v0 = 0x006b30ec;  // v0 + 0x30ec                            // 0x006b3100: addiu $v0, $v0, 0x30ec
    a0 = 0x6b << 16;                                            // 0x006b3104: lui $a0, 0x6b
    a0 = 0x006b30cc;  // a0 + 0x30cc                            // 0x006b3108: addiu $a0, $a0, 0x30cc
    a3 = g_006b30f0;  // Global at 0x006b30f0                   // 0x006b310c: lw $a3, 4($v0)
    a1 = g_006b30f4;  // Global at 0x006b30f4                   // 0x006b3110: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b3114: jal 0x6db1a0
    a2 = g_006b30ec;  // Global at 0x006b30ec                   // 0x006b3118: lw $a2, 0($v0)
    v0 = s2;                                                    // 0x006b311c: move $v0, $s2
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b3120: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b3124: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b3128: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b312c: ld $ra, 0x28($sp)
    return;                                                     // 0x006b3130: jr $ra
    sp = sp + 0x30;                                             // 0x006b3134: addiu $sp, $sp, 0x30
}