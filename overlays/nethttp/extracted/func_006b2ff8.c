void func_006b2ff8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b2ff8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b2ffc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b3000: sd $ra, 0x10($sp)
    func_006b2ef8();  // 6b2ef8                                 // 0x006b3004: jal 0x6b2ef8
    s0 = a0;                                                    // 0x006b3008: move $s0, $a0
    if (v0 < 0) { v0 = 0; goto label_0x6b30fc; }                // 0x006b300c: bltzl $v0, 0x6b30fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3010: move $v0, $zero
    func_006b97c0();  // 6b97c0                                 // 0x006b3014: jal 0x6b97c0
    a0 = v0 + 1;                                                // 0x006b3018: addiu $a0, $v0, 1
    a3 = v0;                                                    // 0x006b301c: move $a3, $v0
    if (a3 != 0) { v0 = *(uint8_t*)(s0); goto label_0x6b3030; } // 0x006b3020: bnezl $a3, 0x6b3030
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3024: lbu $v0, 0($s0)
    goto label_0x6b30fc;                                        // 0x006b3028: b 0x6b30fc
    v0 = 0;                                                     // 0x006b302c: move $v0, $zero
label_0x6b3030:
    if (v0 == 0) goto label_0x6b30f4;                           // 0x006b3030: beqz $v0, 0x6b30f4
    a2 = a3;                                                    // 0x006b3034: move $a2, $a3
    t2 = 0x25;                                                  // 0x006b3038: addiu $t2, $zero, 0x25
    t1 = -1;                                                    // 0x006b303c: addiu $t1, $zero, -1
    t0 = 5;                                                     // 0x006b3040: addiu $t0, $zero, 5
    /* nop */                                                   // 0x006b3044: nop 
label_0x6b3048:
    if (v0 != t2) { v0 = *(uint8_t*)(s0); goto label_0x6b30e0; }  // 0x006b3048: bnel $v0, $t2, 0x6b30e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b304c: lbu $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006b3050: lbu $v1, 1($s0)
    a0 = v1 + -0x30;                                            // 0x006b3054: addiu $a0, $v1, -0x30
    v0 = a0 & 0xff;                                             // 0x006b3058: andi $v0, $a0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b305c: sltiu $v0, $v0, 0xa
    if (v0 != 0) goto label_0x6b3090;                           // 0x006b3060: bnez $v0, 0x6b3090
    a1 = a0;                                                    // 0x006b3064: move $a1, $a0
    v0 = v1 + -0x41;                                            // 0x006b3068: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006b306c: sltiu $v0, $v0, 6
    if (v0 != 0) goto label_0x6b3090;                           // 0x006b3070: bnez $v0, 0x6b3090
    a1 = v1 + -0x37;                                            // 0x006b3074: addiu $a1, $v1, -0x37
    v0 = v1 + -0x61;                                            // 0x006b3078: addiu $v0, $v1, -0x61
    a1 = t1;                                                    // 0x006b307c: move $a1, $t1
    v0 = v0 & 0xff;                                             // 0x006b3080: andi $v0, $v0, 0xff
    v1 = v1 + -0x57;                                            // 0x006b3084: addiu $v1, $v1, -0x57
    v0 = ((unsigned)t0 < (unsigned)v0) ? 1 : 0;                 // 0x006b3088: sltu $v0, $t0, $v0
    if (v0 == 0) a1 = v1;                                       // 0x006b308c: movz $a1, $v1, $v0
label_0x6b3090:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006b3090: lbu $v1, 2($s0)
    a0 = v1 + -0x30;                                            // 0x006b3094: addiu $a0, $v1, -0x30
    v0 = a0 & 0xff;                                             // 0x006b3098: andi $v0, $a0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b309c: sltiu $v0, $v0, 0xa
    if (v0 != 0) goto label_0x6b30d4;                           // 0x006b30a0: bnez $v0, 0x6b30d4
    v0 = a1 << 4;                                               // 0x006b30a4: sll $v0, $a1, 4
    v0 = v1 + -0x41;                                            // 0x006b30a8: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006b30ac: sltiu $v0, $v0, 6
    if (v0 != 0) goto label_0x6b30d0;                           // 0x006b30b0: bnez $v0, 0x6b30d0
    a0 = v1 + -0x37;                                            // 0x006b30b4: addiu $a0, $v1, -0x37
    v0 = v1 + -0x61;                                            // 0x006b30b8: addiu $v0, $v1, -0x61
    a0 = t1;                                                    // 0x006b30bc: move $a0, $t1
    v0 = v0 & 0xff;                                             // 0x006b30c0: andi $v0, $v0, 0xff
    v1 = v1 + -0x57;                                            // 0x006b30c4: addiu $v1, $v1, -0x57
    v0 = ((unsigned)t0 < (unsigned)v0) ? 1 : 0;                 // 0x006b30c8: sltu $v0, $t0, $v0
    if (v0 == 0) a0 = v1;                                       // 0x006b30cc: movz $a0, $v1, $v0
label_0x6b30d0:
    v0 = a1 << 4;                                               // 0x006b30d0: sll $v0, $a1, 4
label_0x6b30d4:
    s0 = s0 + 3;                                                // 0x006b30d4: addiu $s0, $s0, 3
    goto label_0x6b30e4;                                        // 0x006b30d8: b 0x6b30e4
    v0 = v0 + a0;                                               // 0x006b30dc: addu $v0, $v0, $a0
label_0x6b30e0:
    s0 = s0 + 1;                                                // 0x006b30e0: addiu $s0, $s0, 1
label_0x6b30e4:
    *(uint8_t*)(a2) = v0;                                       // 0x006b30e4: sb $v0, 0($a2)
    v0 = *(uint8_t*)(s0);                                       // 0x006b30e8: lbu $v0, 0($s0)
    if (v0 != 0) goto label_0x6b3048;                           // 0x006b30ec: bnez $v0, 0x6b3048
    a2 = a2 + 1;                                                // 0x006b30f0: addiu $a2, $a2, 1
label_0x6b30f4:
    *(uint8_t*)(a2) = 0;                                        // 0x006b30f4: sb $zero, 0($a2)
    v0 = a3;                                                    // 0x006b30f8: move $v0, $a3
label_0x6b30fc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b30fc: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b3100: ld $s0, 0($sp)
    return;                                                     // 0x006b3104: jr $ra
    sp = sp + 0x20;                                             // 0x006b3108: addiu $sp, $sp, 0x20
}