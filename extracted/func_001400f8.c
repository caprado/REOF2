void func_001400f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001400f8: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001400fc: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00140100: move $s2, $a1
    v0 = ((unsigned)s2 < (unsigned)4) ? 1 : 0;                  // 0x00140104: sltiu $v0, $s2, 4
    *(uint64_t*)(sp) = s0;                                      // 0x00140108: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0014010c: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00140110: move $s1, $a2
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00140114: sd $ra, 0x18($sp)
    if (v0 != 0) goto label_0x140140;                           // 0x00140118: bnez $v0, 0x140140
    s0 = a0;                                                    // 0x0014011c: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x00140120: lw $v0, 0x28($s0)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x140238; } // 0x00140124: beqzl $v0, 0x140238
    /* (delay slot executed only when the branch above is taken) */  // 0x00140128: ld $s0, 0($sp)
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x0014012c: lw $a0, 0x2c($s0)
    /* call function at address in v0 */                        // 0x00140130: jalr $v0
    a1 = -3;                                                    // 0x00140134: addiu $a1, $zero, -3
    goto label_0x140238;                                        // 0x00140138: b 0x140238
    s0 = *(int64_t*)(sp);                                       // 0x0014013c: ld $s0, 0($sp)
label_0x140140:
    v0 = *(int32_t*)((s1) + 4);                                 // 0x00140140: lw $v0, 4($s1)
    if (v0 <= 0) { s0 = *(int64_t*)(sp); goto label_0x140238; } // 0x00140144: blezl $v0, 0x140238
    /* (delay slot executed only when the branch above is taken) */  // 0x00140148: ld $s0, 0($sp)
    v0 = *(int32_t*)(s1);                                       // 0x0014014c: lw $v0, 0($s1)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x140238; } // 0x00140150: beqzl $v0, 0x140238
    /* (delay slot executed only when the branch above is taken) */  // 0x00140154: ld $s0, 0($sp)
    func_0013ef18();  // 13ef18                                 // 0x00140158: jal 0x13ef18
    /* nop */                                                   // 0x0014015c: nop 
    v0 = s2 << 2;                                               // 0x00140160: sll $v0, $s2, 2
    v0 = s0 + v0;                                               // 0x00140164: addu $v0, $s0, $v0
    a1 = v0 + 0x18;                                             // 0x00140168: addiu $a1, $v0, 0x18
    v0 = *(int32_t*)(a1);                                       // 0x0014016c: lw $v0, 0($a1)
    if (v0 == 0) goto label_0x140194;                           // 0x00140170: beqz $v0, 0x140194
    a0 = 0;                                                     // 0x00140174: move $a0, $zero
label_0x140178:
    a0 = v0;                                                    // 0x00140178: move $a0, $v0
    v0 = *(int32_t*)(a0);                                       // 0x0014017c: lw $v0, 0($a0)
    /* nop */                                                   // 0x00140180: nop 
    /* nop */                                                   // 0x00140184: nop 
    /* nop */                                                   // 0x00140188: nop 
    if (v0 != 0) goto label_0x140178;                           // 0x0014018c: bnez $v0, 0x140178
    a1 = a0;                                                    // 0x00140190: move $a1, $a0
label_0x140194:
    v1 = *(int8_t*)((s0) + 5);                                  // 0x00140194: lb $v1, 5($s0)
    v0 = 1;                                                     // 0x00140198: addiu $v0, $zero, 1
    if (v1 != v0) { a0 = *(int32_t*)((s0) + 0x14); goto label_0x1401d8; }  // 0x0014019c: bnel $v1, $v0, 0x1401d8
    /* (delay slot executed only when the branch above is taken) */  // 0x001401a0: lw $a0, 0x14($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x14); goto label_0x1401d8; }  // 0x001401a4: beqzl $a0, 0x1401d8
    /* (delay slot executed only when the branch above is taken) */  // 0x001401a8: lw $a0, 0x14($s0)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x001401ac: lw $v0, 8($a0)
    a2 = *(int32_t*)((a0) + 0xc);                               // 0x001401b0: lw $a2, 0xc($a0)
    v1 = *(int32_t*)(s1);                                       // 0x001401b4: lw $v1, 0($s1)
    v0 = v0 + a2;                                               // 0x001401b8: addu $v0, $v0, $a2
    if (v0 != v1) { a0 = *(int32_t*)((s0) + 0x14); goto label_0x1401d8; }  // 0x001401bc: bnel $v0, $v1, 0x1401d8
    /* (delay slot executed only when the branch above is taken) */  // 0x001401c0: lw $a0, 0x14($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x001401c4: lw $v0, 4($s1)
    v0 = a2 + v0;                                               // 0x001401c8: addu $v0, $a2, $v0
    goto label_0x14021c;                                        // 0x001401cc: b 0x14021c
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x001401d0: sw $v0, 0xc($a0)
    /* nop */                                                   // 0x001401d4: nop 
label_0x1401d8:
    if (a0 != 0) { v0 = *(int32_t*)(a0); goto label_0x140200; } // 0x001401d8: bnezl $a0, 0x140200
    /* (delay slot executed only when the branch above is taken) */  // 0x001401dc: lw $v0, 0($a0)
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x001401e0: lw $v0, 0x28($s0)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x140220; } // 0x001401e4: beqzl $v0, 0x140220
    /* (delay slot executed only when the branch above is taken) */  // 0x001401e8: ld $s0, 0($sp)
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x001401ec: lw $a0, 0x2c($s0)
    /* call function at address in v0 */                        // 0x001401f0: jalr $v0
    a1 = -3;                                                    // 0x001401f4: addiu $a1, $zero, -3
    goto label_0x140220;                                        // 0x001401f8: b 0x140220
    s0 = *(int64_t*)(sp);                                       // 0x001401fc: ld $s0, 0($sp)
label_0x140200:
    /* ldl $v1, 7($s1) */                                       // 0x00140200: ldl $v1, 7($s1)
    /* ldr $v1, 0($s1) */                                       // 0x00140204: ldr $v1, 0($s1)
    /* sdl $v1, 0xf($a0) */                                     // 0x00140208: sdl $v1, 0xf($a0)
    /* sdr $v1, 8($a0) */                                       // 0x0014020c: sdr $v1, 8($a0)
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x00140210: sw $v0, 0x14($s0)
    *(uint32_t*)(a0) = 0;                                       // 0x00140214: sw $zero, 0($a0)
    *(uint32_t*)(a1) = a0;                                      // 0x00140218: sw $a0, 0($a1)
label_0x14021c:
    s0 = *(int64_t*)(sp);                                       // 0x0014021c: ld $s0, 0($sp)
label_0x140220:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00140220: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00140224: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00140228: ld $ra, 0x18($sp)
    return func_0013ef30();  // Tail call                       // 0x0014022c: j 0x13ef30
    sp = sp + 0x20;                                             // 0x00140230: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00140234: nop 
label_0x140238:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00140238: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0014023c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00140240: ld $ra, 0x18($sp)
    return;                                                     // 0x00140244: jr $ra
    sp = sp + 0x20;                                             // 0x00140248: addiu $sp, $sp, 0x20
}