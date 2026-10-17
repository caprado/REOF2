void func_006c3108() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c3108: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c310c: sd $s4, 0x20($sp)
    s4 = a0;                                                    // 0x006c3110: move $s4, $a0
    a0 = 0x24;                                                  // 0x006c3114: addiu $a0, $zero, 0x24
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c3118: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c311c: sd $s3, 0x18($sp)
    s3 = a1 << 2;                                               // 0x006c3120: sll $s3, $a1, 2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c3124: sd $s5, 0x28($sp)
    s5 = s3 + 0x20;                                             // 0x006c3128: addiu $s5, $s3, 0x20
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006c312c: sd $s6, 0x30($sp)
    s6 = t0;                                                    // 0x006c3130: move $s6, $t0
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006c3134: sd $s7, 0x38($sp)
    s7 = a3;                                                    // 0x006c3138: move $s7, $a3
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006c313c: sd $fp, 0x40($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c3140: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c3144: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006c3148: sd $ra, 0x48($sp)
    func_006c8dc8();  // 6c8dc8                                 // 0x006c314c: jal 0x6c8dc8
    fp = a2;                                                    // 0x006c3150: move $fp, $a2
    s1 = v0;                                                    // 0x006c3154: move $s1, $v0
    v0 = 0x206;                                                 // 0x006c3158: addiu $v0, $zero, 0x206
    a1 = 0;                                                     // 0x006c315c: move $a1, $zero
    a2 = 0x24;                                                  // 0x006c3160: addiu $a2, $zero, 0x24
    if (s1 == 0) goto label_0x6c3250;                           // 0x006c3164: beqz $s1, 0x6c3250
    a0 = s1;                                                    // 0x006c3168: move $a0, $s1
    func_006c8d20();  // 6c8d20                                 // 0x006c316c: jal 0x6c8d20
    /* nop */                                                   // 0x006c3170: nop 
    func_006bcc28();  // 6bcc28                                 // 0x006c3174: jal 0x6bcc28
    a0 = s1;                                                    // 0x006c3178: move $a0, $s1
    func_006c8dc8();  // 6c8dc8                                 // 0x006c317c: jal 0x6c8dc8
    a0 = s5;                                                    // 0x006c3180: move $a0, $s5
    a0 = s1;                                                    // 0x006c3184: move $a0, $s1
    s0 = v0;                                                    // 0x006c3188: move $s0, $v0
    a2 = s5;                                                    // 0x006c318c: move $a2, $s5
    s2 = s0;                                                    // 0x006c3190: move $s2, $s0
    if (s0 == 0) goto label_0x6c3210;                           // 0x006c3194: beqz $s0, 0x6c3210
    a1 = 0;                                                     // 0x006c3198: move $a1, $zero
    a0 = s0;                                                    // 0x006c319c: move $a0, $s0
    func_006c8d20();  // 6c8d20                                 // 0x006c31a0: jal 0x6c8d20
    s0 = s2 + 0x18;                                             // 0x006c31a4: addiu $s0, $s2, 0x18
    a0 = s1;                                                    // 0x006c31a8: move $a0, $s1
    v0 = s0 & 7;                                                // 0x006c31ac: andi $v0, $s0, 7
    v1 = 0x6e << 16;                                            // 0x006c31b0: lui $v1, 0x6e
    v0 = s0 - v0;                                               // 0x006c31b4: subu $v0, $s0, $v0
    v1 = 0x006da4e0;  // v1 + -0x5b20                           // 0x006c31b8: addiu $v1, $v1, -0x5b20
    s0 = v0 + 8;                                                // 0x006c31bc: addiu $s0, $v0, 8
    *(uint32_t*)(s2) = v1;                                      // 0x006c31c0: sw $v1, 0($s2)
    *(uint32_t*)((s2) + 0x10) = s1;                             // 0x006c31c4: sw $s1, 0x10($s2)
    a1 = s4;                                                    // 0x006c31c8: move $a1, $s4
    *(uint32_t*)((s2) + 0x14) = 0;                              // 0x006c31cc: sw $zero, 0x14($s2)
    a2 = s3;                                                    // 0x006c31d0: move $a2, $s3
    *(uint32_t*)((s1) + 0x20) = s7;                             // 0x006c31d4: sw $s7, 0x20($s1)
    *(uint32_t*)((s1) + 0x1c) = fp;                             // 0x006c31d8: sw $fp, 0x1c($s1)
    if (s6 == 0) goto label_0x6c31f4;                           // 0x006c31dc: beqz $s6, 0x6c31f4
    *(uint32_t*)((s1) + 0x10) = s0;                             // 0x006c31e0: sw $s0, 0x10($s1)
    /* ldl $v0, 7($s6) */                                       // 0x006c31e4: ldl $v0, 7($s6)
    /* ldr $v0, 0($s6) */                                       // 0x006c31e8: ldr $v0, 0($s6)
    /* sdl $v0, 0x1b($s1) */                                    // 0x006c31ec: sdl $v0, 0x1b($s1)
    /* sdr $v0, 0x14($s1) */                                    // 0x006c31f0: sdr $v0, 0x14($s1)
label_0x6c31f4:
    func_006bcd08();  // 6bcd08                                 // 0x006c31f4: jal 0x6bcd08
    /* nop */                                                   // 0x006c31f8: nop 
    if (v0 == 0) { a0 = *(int32_t*)(s4); goto label_0x6c3220; } // 0x006c31fc: beqzl $v0, 0x6c3220
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3200: lw $a0, 0($s4)
    func_006c8e58();  // 6c8e58                                 // 0x006c3204: jal 0x6c8e58
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x006c3208: lw $a0, 0x10($s2)
    a0 = s2;                                                    // 0x006c320c: move $a0, $s2
label_0x6c3210:
    func_006c8e58();  // 6c8e58                                 // 0x006c3210: jal 0x6c8e58
    /* nop */                                                   // 0x006c3214: nop 
    goto label_0x6c3250;                                        // 0x006c3218: b 0x6c3250
    v0 = 0x206;                                                 // 0x006c321c: addiu $v0, $zero, 0x206
label_0x6c3220:
    a1 = 0xff;                                                  // 0x006c3220: addiu $a1, $zero, 0xff
    func_006c8d20();  // 6c8d20                                 // 0x006c3224: jal 0x6c8d20
    a2 = s3;                                                    // 0x006c3228: move $a2, $s3
    v1 = *(int32_t*)(s4);                                       // 0x006c322c: lw $v1, 0($s4)
    v0 = 0;                                                     // 0x006c3230: move $v0, $zero
    *(uint32_t*)((s1) + 0xc) = v1;                              // 0x006c3234: sw $v1, 0xc($s1)
    a0 = *(int32_t*)(s4);                                       // 0x006c3238: lw $a0, 0($s4)
    a0 = a0 + s3;                                               // 0x006c323c: addu $a0, $a0, $s3
    *(uint32_t*)((a0) + -8) = s2;                               // 0x006c3240: sw $s2, -8($a0)
    v1 = *(int32_t*)(s4);                                       // 0x006c3244: lw $v1, 0($s4)
    v1 = v1 + s3;                                               // 0x006c3248: addu $v1, $v1, $s3
    *(uint32_t*)((v1) + -4) = 0;                                // 0x006c324c: sw $zero, -4($v1)
label_0x6c3250:
    s0 = *(int64_t*)(sp);                                       // 0x006c3250: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c3254: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c3258: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c325c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c3260: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c3264: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006c3268: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006c326c: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006c3270: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006c3274: ld $ra, 0x48($sp)
    return;                                                     // 0x006c3278: jr $ra
    sp = sp + 0x50;                                             // 0x006c327c: addiu $sp, $sp, 0x50
}