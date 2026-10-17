void func_006bd110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bd110: addiu $sp, $sp, -0x30
    v1 = a0 << 4;                                               // 0x006bd114: sll $v1, $a0, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bd118: sd $ra, 0x20($sp)
    v0 = 0x48 << 16;                                            // 0x006bd11c: lui $v0, 0x48
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bd120: sq $s1, 0x10($sp)
    v1 = v1 + a0;                                               // 0x006bd124: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006bd128: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x006bd12c: sll $v1, $v1, 8
    *(vec128_t*)(sp) = s0;                                      // 0x006bd130: sq $s0, 0($sp)
    v0 = v0 + v1;                                               // 0x006bd134: addu $v0, $v0, $v1
    v1 = *(int32_t*)((v0) + 0xbb8);                             // 0x006bd138: lw $v1, 0xbb8($v0)
    v0 = v1 & 0x70;                                             // 0x006bd13c: andi $v0, $v1, 0x70
    if (v0 == 0) goto label_0x6bd174;                           // 0x006bd140: beqz $v0, 0x6bd174
    s1 = a0;                                                    // 0x006bd144: move $s1, $a0
    v0 = 0x76 << 16;                                            // 0x006bd148: lui $v0, 0x76
    a0 = 4;                                                     // 0x006bd14c: addiu $a0, $zero, 4
    v0 = 0x0076723d;  // v0 + 0x723d                            // 0x006bd150: addiu $v0, $v0, 0x723d
    v1 = 6;                                                     // 0x006bd154: addiu $v1, $zero, 6
    v0 = v0 + s1;                                               // 0x006bd158: addu $v0, $v0, $s1
    *(uint8_t*)(v0) = a0;                                       // 0x006bd15c: sb $a0, 0($v0)
    v0 = 0x76 << 16;                                            // 0x006bd160: lui $v0, 0x76
    v0 = 0x00767239;  // v0 + 0x7239                            // 0x006bd164: addiu $v0, $v0, 0x7239
    v0 = v0 + s1;                                               // 0x006bd168: addu $v0, $v0, $s1
    goto label_0x6bd1e4;                                        // 0x006bd16c: b 0x6bd1e4
    *(uint8_t*)(v0) = v1;                                       // 0x006bd170: sb $v1, 0($v0)
label_0x6bd174:
    v0 = v1 & 2;                                                // 0x006bd174: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x6bd198;                           // 0x006bd178: beqz $v0, 0x6bd198
    v0 = v1 & 1;                                                // 0x006bd17c: andi $v0, $v1, 1
    v0 = 0x76 << 16;                                            // 0x006bd180: lui $v0, 0x76
    s0 = 5;                                                     // 0x006bd184: addiu $s0, $zero, 5
    v0 = 0x00767239;  // v0 + 0x7239                            // 0x006bd188: addiu $v0, $v0, 0x7239
    v0 = v0 + s1;                                               // 0x006bd18c: addu $v0, $v0, $s1
    goto label_0x6bd1b4;                                        // 0x006bd190: b 0x6bd1b4
    *(uint8_t*)(v0) = s0;                                       // 0x006bd194: sb $s0, 0($v0)
label_0x6bd198:
    if (v0 == 0) goto label_0x6bd1b4;                           // 0x006bd198: beqz $v0, 0x6bd1b4
    s0 = 0;                                                     // 0x006bd19c: move $s0, $zero
    v0 = 0x76 << 16;                                            // 0x006bd1a0: lui $v0, 0x76
    s0 = 4;                                                     // 0x006bd1a4: addiu $s0, $zero, 4
    v0 = 0x00767239;  // v0 + 0x7239                            // 0x006bd1a8: addiu $v0, $v0, 0x7239
    v0 = v0 + s1;                                               // 0x006bd1ac: addu $v0, $v0, $s1
    *(uint8_t*)(v0) = s0;                                       // 0x006bd1b0: sb $s0, 0($v0)
label_0x6bd1b4:
    func_005ca990();  // 5ca990                                 // 0x006bd1b4: jal 0x5ca990
    a0 = s1;                                                    // 0x006bd1b8: move $a0, $s1
    v1 = 0x76 << 16;                                            // 0x006bd1bc: lui $v1, 0x76
    a0 = v0 & 0xff;                                             // 0x006bd1c0: andi $a0, $v0, 0xff
    v1 = 0x0076723d;  // v1 + 0x723d                            // 0x006bd1c4: addiu $v1, $v1, 0x723d
    v1 = v1 + s1;                                               // 0x006bd1c8: addu $v1, $v1, $s1
    if (s0 != 0) goto label_0x6bd1e4;                           // 0x006bd1cc: bnez $s0, 0x6bd1e4
    *(uint8_t*)(v1) = v0;                                       // 0x006bd1d0: sb $v0, 0($v1)
    v0 = 0x76 << 16;                                            // 0x006bd1d4: lui $v0, 0x76
    v0 = 0x00767239;  // v0 + 0x7239                            // 0x006bd1d8: addiu $v0, $v0, 0x7239
    v0 = v0 + s1;                                               // 0x006bd1dc: addu $v0, $v0, $s1
    *(uint8_t*)(v0) = a0;                                       // 0x006bd1e0: sb $a0, 0($v0)
label_0x6bd1e4:
    func_005caa50();  // 5caa50                                 // 0x006bd1e4: jal 0x5caa50
    a0 = s1;                                                    // 0x006bd1e8: move $a0, $s1
    v1 = 0x76 << 16;                                            // 0x006bd1ec: lui $v1, 0x76
    v1 = 0x00767241;  // v1 + 0x7241                            // 0x006bd1f0: addiu $v1, $v1, 0x7241
    v1 = v1 + s1;                                               // 0x006bd1f4: addu $v1, $v1, $s1
    *(uint8_t*)(v1) = v0;                                       // 0x006bd1f8: sb $v0, 0($v1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bd1fc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bd200: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bd204: lq $s0, 0($sp)
    return;                                                     // 0x006bd208: jr $ra
    sp = sp + 0x30;                                             // 0x006bd20c: addiu $sp, $sp, 0x30
}