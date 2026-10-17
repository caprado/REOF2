void func_006edf68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006edf68: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006edf6c: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006edf70: sd $ra, 0xb0($sp)
    s1 = a0;                                                    // 0x006edf74: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x006edf78: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006edf7c: sd $s7, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006edf80: sd $s6, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006edf84: sd $s5, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006edf88: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006edf8c: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006edf90: sd $s2, 0x40($sp)
    if (s1 == 0) goto label_0x6ee1f8;                           // 0x006edf94: beqz $s1, 0x6ee1f8
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006edf98: sd $s0, 0x20($sp)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006edf9c: lw $v0, 8($s1)
    if (v0 != 0) goto label_0x6ee1fc;                           // 0x006edfa0: bnez $v0, 0x6ee1fc
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006edfa4: ld $ra, 0xb0($sp)
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006edfa8: lw $v0, 0x20($s1)
    if (v0 != 0) goto label_0x6edfc0;                           // 0x006edfac: bnez $v0, 0x6edfc0
    s7 = 0;                                                     // 0x006edfb0: move $s7, $zero
    v0 = *(int32_t*)((s1) + 0x38);                              // 0x006edfb4: lw $v0, 0x38($s1)
    if (v0 == 0) goto label_0x6edfc4;                           // 0x006edfb8: beqz $v0, 0x6edfc4
    /* nop */                                                   // 0x006edfbc: nop 
label_0x6edfc0:
    s7 = 1;                                                     // 0x006edfc0: addiu $s7, $zero, 1
label_0x6edfc4:
    func_006ee9e8();  // 6ee9e8                                 // 0x006edfc4: jal 0x6ee9e8
    a0 = 1;                                                     // 0x006edfc8: addiu $a0, $zero, 1
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0x2c); goto label_0x6edfe0; }  // 0x006edfcc: bnezl $v0, 0x6edfe0
    /* (delay slot executed only when the branch above is taken) */  // 0x006edfd0: lw $v0, 0x2c($s1)
    *(uint32_t*)((sp) + 0x10) = 0;                              // 0x006edfd4: sw $zero, 0x10($sp)
    goto label_0x6ee01c;                                        // 0x006edfd8: b 0x6ee01c
    *(uint32_t*)(sp) = 0;                                       // 0x006edfdc: sw $zero, 0($sp)
label_0x6edfe0:
    if (v0 != 0) goto label_0x6edff4;                           // 0x006edfe0: bnez $v0, 0x6edff4
    *(uint32_t*)(sp) = 0;                                       // 0x006edfe4: sw $zero, 0($sp)
    v0 = *(int32_t*)((s1) + 0x3c);                              // 0x006edfe8: lw $v0, 0x3c($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0x30); goto label_0x6ee000; }  // 0x006edfec: beqzl $v0, 0x6ee000
    /* (delay slot executed only when the branch above is taken) */  // 0x006edff0: lw $v0, 0x30($s1)
label_0x6edff4:
    v0 = 1;                                                     // 0x006edff4: addiu $v0, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006edff8: sw $v0, 0($sp)
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x006edffc: lw $v0, 0x30($s1)
label_0x6ee000:
    if (v0 != 0) goto label_0x6ee014;                           // 0x006ee000: bnez $v0, 0x6ee014
    *(uint32_t*)((sp) + 0x10) = 0;                              // 0x006ee004: sw $zero, 0x10($sp)
    v0 = *(int32_t*)((s1) + 0x3c);                              // 0x006ee008: lw $v0, 0x3c($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0x40); goto label_0x6ee020; }  // 0x006ee00c: beqzl $v0, 0x6ee020
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee010: lw $v0, 0x40($s1)
label_0x6ee014:
    v0 = 1;                                                     // 0x006ee014: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006ee018: sw $v0, 0x10($sp)
label_0x6ee01c:
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x006ee01c: lw $v0, 0x40($s1)
label_0x6ee020:
    s0 = s1 + 0x40;                                             // 0x006ee020: addiu $s0, $s1, 0x40
    if (v0 == 0) goto label_0x6ee034;                           // 0x006ee024: beqz $v0, 0x6ee034
    s5 = 0;                                                     // 0x006ee028: move $s5, $zero
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006ee02c: lw $v0, 4($s0)
    s5 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006ee030: sltu $s5, $zero, $v0
label_0x6ee034:
    if (s5 == 0) goto label_0x6ee050;                           // 0x006ee034: beqz $s5, 0x6ee050
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006ee038: sw $zero, 8($sp)
    func_006f89e8();  // 6f89e8                                 // 0x006ee03c: jal 0x6f89e8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ee040: lw $a0, 4($s0)
    v0 = v0 << 3;                                               // 0x006ee044: sll $v0, $v0, 3
    v0 = (v0 < 0x201) ? 1 : 0;                                  // 0x006ee048: slti $v0, $v0, 0x201
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006ee04c: sw $v0, 8($sp)
label_0x6ee050:
    if (s5 == 0) goto label_0x6ee06c;                           // 0x006ee050: beqz $s5, 0x6ee06c
    *(uint32_t*)((sp) + 0xc) = 0;                               // 0x006ee054: sw $zero, 0xc($sp)
    func_006f89e8();  // 6f89e8                                 // 0x006ee058: jal 0x6f89e8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ee05c: lw $a0, 4($s0)
    v0 = v0 << 3;                                               // 0x006ee060: sll $v0, $v0, 3
    v0 = (v0 < 0x401) ? 1 : 0;                                  // 0x006ee064: slti $v0, $v0, 0x401
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006ee068: sw $v0, 0xc($sp)
label_0x6ee06c:
    v0 = *(int32_t*)((s1) + 0x48);                              // 0x006ee06c: lw $v0, 0x48($s1)
    s0 = s1 + 0x48;                                             // 0x006ee070: addiu $s0, $s1, 0x48
    if (v0 == 0) goto label_0x6ee084;                           // 0x006ee074: beqz $v0, 0x6ee084
    s6 = 0;                                                     // 0x006ee078: move $s6, $zero
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006ee07c: lw $v0, 4($s0)
    s6 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006ee080: sltu $s6, $zero, $v0
label_0x6ee084:
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006ee084: lw $v0, 0x50($s1)
    s0 = s1 + 0x50;                                             // 0x006ee088: addiu $s0, $s1, 0x50
    if (v0 == 0) goto label_0x6ee0a0;                           // 0x006ee08c: beqz $v0, 0x6ee0a0
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006ee090: sw $zero, 4($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006ee094: lw $v0, 4($s0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006ee098: sltu $v0, $zero, $v0
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006ee09c: sw $v0, 4($sp)
label_0x6ee0a0:
    v0 = *(int32_t*)((s1) + 0x58);                              // 0x006ee0a0: lw $v0, 0x58($s1)
    s0 = s1 + 0x58;                                             // 0x006ee0a4: addiu $s0, $s1, 0x58
    if (v0 == 0) goto label_0x6ee0b8;                           // 0x006ee0a8: beqz $v0, 0x6ee0b8
    s4 = 0;                                                     // 0x006ee0ac: move $s4, $zero
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006ee0b0: lw $v0, 4($s0)
    s4 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006ee0b4: sltu $s4, $zero, $v0
label_0x6ee0b8:
    if (s4 == 0) goto label_0x6ee0d0;                           // 0x006ee0b8: beqz $s4, 0x6ee0d0
    fp = 0;                                                     // 0x006ee0bc: move $fp, $zero
    func_006f89e8();  // 6f89e8                                 // 0x006ee0c0: jal 0x6f89e8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ee0c4: lw $a0, 4($s0)
    v0 = v0 << 3;                                               // 0x006ee0c8: sll $v0, $v0, 3
    fp = (v0 < 0x201) ? 1 : 0;                                  // 0x006ee0cc: slti $fp, $v0, 0x201
label_0x6ee0d0:
    v0 = *(int32_t*)((s1) + 0x60);                              // 0x006ee0d0: lw $v0, 0x60($s1)
    s0 = s1 + 0x60;                                             // 0x006ee0d4: addiu $s0, $s1, 0x60
    if (v0 == 0) goto label_0x6ee0e8;                           // 0x006ee0d8: beqz $v0, 0x6ee0e8
    s3 = 0;                                                     // 0x006ee0dc: move $s3, $zero
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006ee0e0: lw $v0, 4($s0)
    s3 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006ee0e4: sltu $s3, $zero, $v0
label_0x6ee0e8:
    if (s3 == 0) goto label_0x6ee100;                           // 0x006ee0e8: beqz $s3, 0x6ee100
    v1 = 0;                                                     // 0x006ee0ec: move $v1, $zero
    func_006f89e8();  // 6f89e8                                 // 0x006ee0f0: jal 0x6f89e8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ee0f4: lw $a0, 4($s0)
    v0 = v0 << 3;                                               // 0x006ee0f8: sll $v0, $v0, 3
    v1 = (v0 < 0x201) ? 1 : 0;                                  // 0x006ee0fc: slti $v1, $v0, 0x201
label_0x6ee100:
    s2 = 0;                                                     // 0x006ee100: move $s2, $zero
    if (s5 != 0) goto label_0x6ee11c;                           // 0x006ee104: bnez $s5, 0x6ee11c
    s0 = 0;                                                     // 0x006ee108: move $s0, $zero
    if (s7 == 0) goto label_0x6ee124;                           // 0x006ee10c: beqz $s7, 0x6ee124
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006ee110: lw $v0, 8($sp)
    if (s6 == 0) goto label_0x6ee124;                           // 0x006ee114: beqz $s6, 0x6ee124
    /* nop */                                                   // 0x006ee118: nop 
label_0x6ee11c:
    s2 = 1;                                                     // 0x006ee11c: addiu $s2, $zero, 1
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006ee120: lw $v0, 8($sp)
label_0x6ee124:
    if (v0 != 0) goto label_0x6ee150;                           // 0x006ee124: bnez $v0, 0x6ee150
    v0 = 1;                                                     // 0x006ee128: addiu $v0, $zero, 1
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006ee12c: lw $v0, 0xc($sp)
    if (v0 != 0) { v0 = 1; goto label_0x6ee150; }               // 0x006ee130: bnezl $v0, 0x6ee150
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee134: addiu $v0, $zero, 1
    if (s7 == 0) { v0 = *(int32_t*)((sp) + 0x10); goto label_0x6ee158; }  // 0x006ee138: beqzl $s7, 0x6ee158
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee13c: lw $v0, 0x10($sp)
    if (s6 != 0) goto label_0x6ee150;                           // 0x006ee140: bnez $s6, 0x6ee150
    v0 = 1;                                                     // 0x006ee144: addiu $v0, $zero, 1
    if (s5 == 0) { v0 = *(int32_t*)((sp) + 0x10); goto label_0x6ee158; }  // 0x006ee148: beqzl $s5, 0x6ee158
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee14c: lw $v0, 0x10($sp)
label_0x6ee150:
    s0 = s0 | v0;                                               // 0x006ee150: or $s0, $s0, $v0
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006ee154: lw $v0, 0x10($sp)
label_0x6ee158:
    if (v0 == 0) goto label_0x6ee164;                           // 0x006ee158: beqz $v0, 0x6ee164
    v0 = 0x10;                                                  // 0x006ee15c: addiu $v0, $zero, 0x10
    s0 = s0 | v0;                                               // 0x006ee160: or $s0, $s0, $v0
label_0x6ee164:
    v0 = *(int32_t*)(sp);                                       // 0x006ee164: lw $v0, 0($sp)
    if (v0 == 0) goto label_0x6ee174;                           // 0x006ee168: beqz $v0, 0x6ee174
    v0 = 0x10;                                                  // 0x006ee16c: addiu $v0, $zero, 0x10
    s2 = s2 | v0;                                               // 0x006ee170: or $s2, $s2, $v0
label_0x6ee174:
    if (s4 == 0) goto label_0x6ee180;                           // 0x006ee174: beqz $s4, 0x6ee180
    v0 = 2;                                                     // 0x006ee178: addiu $v0, $zero, 2
    s2 = s2 | v0;                                               // 0x006ee17c: or $s2, $s2, $v0
label_0x6ee180:
    if (fp == 0) goto label_0x6ee18c;                           // 0x006ee180: beqz $fp, 0x6ee18c
    v0 = 2;                                                     // 0x006ee184: addiu $v0, $zero, 2
    s0 = s0 | v0;                                               // 0x006ee188: or $s0, $s0, $v0
label_0x6ee18c:
    if (s3 == 0) goto label_0x6ee198;                           // 0x006ee18c: beqz $s3, 0x6ee198
    v0 = 4;                                                     // 0x006ee190: addiu $v0, $zero, 4
    s2 = s2 | v0;                                               // 0x006ee194: or $s2, $s2, $v0
label_0x6ee198:
    if (v1 == 0) goto label_0x6ee1a4;                           // 0x006ee198: beqz $v1, 0x6ee1a4
    v0 = 4;                                                     // 0x006ee19c: addiu $v0, $zero, 4
    s0 = s0 | v0;                                               // 0x006ee1a0: or $s0, $s0, $v0
label_0x6ee1a4:
    if (s5 != 0) goto label_0x6ee1b4;                           // 0x006ee1a4: bnez $s5, 0x6ee1b4
    v0 = 0x20;                                                  // 0x006ee1a8: addiu $v0, $zero, 0x20
    if (s6 == 0) { v0 = *(int32_t*)((sp) + 4); goto label_0x6ee1c0; }  // 0x006ee1ac: beqzl $s6, 0x6ee1c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ee1b0: lw $v0, 4($sp)
label_0x6ee1b4:
    s0 = s0 | v0;                                               // 0x006ee1b4: or $s0, $s0, $v0
    s2 = s2 | v0;                                               // 0x006ee1b8: or $s2, $s2, $v0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006ee1bc: lw $v0, 4($sp)
label_0x6ee1c0:
    if (v0 == 0) goto label_0x6ee1d0;                           // 0x006ee1c0: beqz $v0, 0x6ee1d0
    v0 = 0x40;                                                  // 0x006ee1c4: addiu $v0, $zero, 0x40
    s0 = s0 | v0;                                               // 0x006ee1c8: or $s0, $s0, $v0
    s2 = s2 | v0;                                               // 0x006ee1cc: or $s2, $s2, $v0
label_0x6ee1d0:
    func_006ee9e8();  // 6ee9e8                                 // 0x006ee1d0: jal 0x6ee9e8
    a0 = 8;                                                     // 0x006ee1d4: addiu $a0, $zero, 8
    if (v0 == 0) goto label_0x6ee1e8;                           // 0x006ee1d8: beqz $v0, 0x6ee1e8
    v0 = 0x100;                                                 // 0x006ee1dc: addiu $v0, $zero, 0x100
    s0 = s0 | v0;                                               // 0x006ee1e0: or $s0, $s0, $v0
    s2 = s2 | v0;                                               // 0x006ee1e4: or $s2, $s2, $v0
label_0x6ee1e8:
    v0 = 1;                                                     // 0x006ee1e8: addiu $v0, $zero, 1
    *(uint64_t*)((s1) + 0x10) = s2;                             // 0x006ee1ec: sd $s2, 0x10($s1)
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006ee1f0: sw $v0, 8($s1)
    *(uint64_t*)((s1) + 0x18) = s0;                             // 0x006ee1f4: sd $s0, 0x18($s1)
label_0x6ee1f8:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006ee1f8: ld $ra, 0xb0($sp)
label_0x6ee1fc:
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x006ee1fc: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006ee200: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006ee204: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006ee208: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006ee20c: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006ee210: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006ee214: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006ee218: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006ee21c: ld $s0, 0x20($sp)
    return;                                                     // 0x006ee220: jr $ra
    sp = sp + 0xc0;                                             // 0x006ee224: addiu $sp, $sp, 0xc0
}