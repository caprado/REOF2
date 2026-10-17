void func_006340e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a1 & 0xff;                                             // 0x006340e0: andi $v1, $a1, 0xff
    sp = sp + -0x10;                                            // 0x006340e4: addiu $sp, $sp, -0x10
    at = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x006340e8: sltiu $at, $v1, 0xa
    if (at == 0) goto label_0x634210;                           // 0x006340ec: beqz $at, 0x634210
    *(uint64_t*)(sp) = ra;                                      // 0x006340f0: sd $ra, 0($sp)
    a1 = 0x75 << 16;                                            // 0x006340f4: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x006340f8: sll $v1, $v1, 2
    a1 = 0x00753280;  // a1 + 0x3280                            // 0x006340fc: addiu $a1, $a1, 0x3280
    v1 = v1 + a1;                                               // 0x00634100: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00634104: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00634108: jr $v1
    /* nop */                                                   // 0x0063410c: nop 
label_0x634110:
    v0 = *(int16_t*)((a0) + 0x542);                             // 0x00634110: lh $v0, 0x542($a0)
    goto label_0x634208;                                        // 0x00634114: b 0x634208
    *(uint16_t*)((a0) + 0x540) = v0;                            // 0x00634118: sh $v0, 0x540($a0)
label_0x63411c:
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0063411c: lw $v1, 0xbb8($a0)
    v0 = -2;                                                    // 0x00634120: addiu $v0, $zero, -2
    v0 = v1 & v0;                                               // 0x00634124: and $v0, $v1, $v0
    goto label_0x634208;                                        // 0x00634128: b 0x634208
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x0063412c: sw $v0, 0xbb8($a0)
label_0x634130:
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00634130: lw $v1, 0xbb8($a0)
    v0 = -3;                                                    // 0x00634134: addiu $v0, $zero, -3
    v0 = v1 & v0;                                               // 0x00634138: and $v0, $v1, $v0
    goto label_0x634208;                                        // 0x0063413c: b 0x634208
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x00634140: sw $v0, 0xbb8($a0)
label_0x634144:
    a1 = *(int16_t*)((a0) + 0x542);                             // 0x00634144: lh $a1, 0x542($a0)
    v1 = -2;                                                    // 0x00634148: addiu $v1, $zero, -2
    v0 = -3;                                                    // 0x0063414c: addiu $v0, $zero, -3
    *(uint16_t*)((a0) + 0x540) = a1;                            // 0x00634150: sh $a1, 0x540($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00634154: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x00634158: and $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x0063415c: sw $v1, 0xbb8($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00634160: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x00634164: and $v0, $v1, $v0
    goto label_0x634208;                                        // 0x00634168: b 0x634208
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x0063416c: sw $v0, 0xbb8($a0)
label_0x634170:
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00634170: lw $a1, 0xbb8($a0)
    v1 = -2;                                                    // 0x00634174: addiu $v1, $zero, -2
    v0 = -3;                                                    // 0x00634178: addiu $v0, $zero, -3
    v1 = a1 & v1;                                               // 0x0063417c: and $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x00634180: sw $v1, 0xbb8($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00634184: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x00634188: and $v0, $v1, $v0
    goto label_0x634208;                                        // 0x0063418c: b 0x634208
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x00634190: sw $v0, 0xbb8($a0)
label_0x634194:
    v1 = *(int16_t*)((a0) + 0x542);                             // 0x00634194: lh $v1, 0x542($a0)
    v0 = -2;                                                    // 0x00634198: addiu $v0, $zero, -2
    *(uint16_t*)((a0) + 0x540) = v1;                            // 0x0063419c: sh $v1, 0x540($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006341a0: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x006341a4: and $v0, $v1, $v0
    goto label_0x634208;                                        // 0x006341a8: b 0x634208
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x006341ac: sw $v0, 0xbb8($a0)
label_0x6341b0:
    v1 = *(int16_t*)((a0) + 0x542);                             // 0x006341b0: lh $v1, 0x542($a0)
    v0 = -3;                                                    // 0x006341b4: addiu $v0, $zero, -3
    *(uint16_t*)((a0) + 0x540) = v1;                            // 0x006341b8: sh $v1, 0x540($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006341bc: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x006341c0: and $v0, $v1, $v0
    goto label_0x634208;                                        // 0x006341c4: b 0x634208
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x006341c8: sw $v0, 0xbb8($a0)
label_0x6341cc:
    goto label_0x634214;                                        // 0x006341cc: b 0x634214
    ra = *(int64_t*)(sp);                                       // 0x006341d0: ld $ra, 0($sp)
label_0x6341d4:
    a1 = *(int16_t*)((a0) + 0x542);                             // 0x006341d4: lh $a1, 0x542($a0)
    v1 = -2;                                                    // 0x006341d8: addiu $v1, $zero, -2
    v0 = -3;                                                    // 0x006341dc: addiu $v0, $zero, -3
    *(uint16_t*)((a0) + 0x540) = a1;                            // 0x006341e0: sh $a1, 0x540($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006341e4: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x006341e8: and $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x006341ec: sw $v1, 0xbb8($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006341f0: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x006341f4: and $v0, $v1, $v0
    goto label_0x634208;                                        // 0x006341f8: b 0x634208
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x006341fc: sw $v0, 0xbb8($a0)
label_0x634200:
    goto label_0x634210;                                        // 0x00634200: b 0x634210
    /* nop */                                                   // 0x00634204: nop 
label_0x634208:
    func_0065d140();  // 65d140                                 // 0x00634208: jal 0x65d140
    a1 = 0xe;                                                   // 0x0063420c: addiu $a1, $zero, 0xe
label_0x634210:
    ra = *(int64_t*)(sp);                                       // 0x00634210: ld $ra, 0($sp)
label_0x634214:
    return;                                                     // 0x00634214: jr $ra
    sp = sp + 0x10;                                             // 0x00634218: addiu $sp, $sp, 0x10
}