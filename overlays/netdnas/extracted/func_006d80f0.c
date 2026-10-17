void func_006d80f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d80f0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d80f4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d80f8: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006d80fc: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d8100: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d8104: sd $s1, 0x10($sp)
    if (s0 == 0) goto label_0x6d8260;                           // 0x006d8108: beqz $s0, 0x6d8260
    v0 = 0;                                                     // 0x006d810c: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006d8110: lw $v0, 0x14($s0)
    v0 = v0 & 1;                                                // 0x006d8114: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6d8260;                           // 0x006d8118: beqz $v0, 0x6d8260
    v0 = s0;                                                    // 0x006d811c: move $v0, $s0
    func_006be9a0();  // 6be9a0                                 // 0x006d8120: jal 0x6be9a0
    /* nop */                                                   // 0x006d8124: nop 
    s2 = v0;                                                    // 0x006d8128: move $s2, $v0
    if (s2 != 0) goto label_0x6d8150;                           // 0x006d812c: bnez $s2, 0x6d8150
    a0 = 8;                                                     // 0x006d8130: addiu $a0, $zero, 8
    a1 = 0x65;                                                  // 0x006d8134: addiu $a1, $zero, 0x65
    a2 = 0x80d;                                                 // 0x006d8138: addiu $a2, $zero, 0x80d
    a3 = 0;                                                     // 0x006d813c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d8140: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d8144: move $t0, $zero
    goto label_0x6d8260;                                        // 0x006d8148: b 0x6d8260
    v0 = 0;                                                     // 0x006d814c: move $v0, $zero
label_0x6d8150:
    func_006e0128();  // 6e0128                                 // 0x006d8150: jal 0x6e0128
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d8154: lw $a0, 0xc($s0)
    if (v0 == 0) goto label_0x6d820c;                           // 0x006d8158: beqz $v0, 0x6d820c
    *(uint32_t*)((s2) + 0x10) = v0;                             // 0x006d815c: sw $v0, 0x10($s2)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x006d8160: lw $a1, 0x10($s0)
    a0 = v0;                                                    // 0x006d8164: move $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x006d8168: jal 0x107ab8
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006d816c: lw $a2, 0xc($s0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006d8170: lw $v1, 0xc($s0)
    *(uint32_t*)((s2) + 0xc) = v1;                              // 0x006d8174: sw $v1, 0xc($s2)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006d8178: lw $v0, 8($s0)
    *(uint32_t*)(s2) = 0;                                       // 0x006d817c: sw $zero, 0($s2)
    *(uint32_t*)((s2) + 8) = v0;                                // 0x006d8180: sw $v0, 8($s2)
    *(uint32_t*)((s2) + 4) = 0;                                 // 0x006d8184: sw $zero, 4($s2)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d8188: lw $a0, 4($s0)
    if (a0 == 0) { a0 = *(int32_t*)(s0); goto label_0x6d81c4; } // 0x006d818c: beqzl $a0, 0x6d81c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8190: lw $a0, 0($s0)
    func_0010ae00();  // 10ae00                                 // 0x006d8194: jal 0x10ae00
    /* nop */                                                   // 0x006d8198: nop 
    s1 = v0 + 1;                                                // 0x006d819c: addiu $s1, $v0, 1
    func_006e0128();  // 6e0128                                 // 0x006d81a0: jal 0x6e0128
    a0 = s1;                                                    // 0x006d81a4: move $a0, $s1
    if (v0 == 0) goto label_0x6d820c;                           // 0x006d81a8: beqz $v0, 0x6d820c
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006d81ac: sw $v0, 4($s2)
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006d81b0: lw $a1, 4($s0)
    a0 = v0;                                                    // 0x006d81b4: move $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x006d81b8: jal 0x107ab8
    a2 = s1;                                                    // 0x006d81bc: move $a2, $s1
    a0 = *(int32_t*)(s0);                                       // 0x006d81c0: lw $a0, 0($s0)
label_0x6d81c4:
    if (a0 == 0) { v1 = *(int32_t*)((s0) + 0x14); goto label_0x6d81fc; }  // 0x006d81c4: beqzl $a0, 0x6d81fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d81c8: lw $v1, 0x14($s0)
    func_0010ae00();  // 10ae00                                 // 0x006d81cc: jal 0x10ae00
    /* nop */                                                   // 0x006d81d0: nop 
    s1 = v0 + 1;                                                // 0x006d81d4: addiu $s1, $v0, 1
    func_006e0128();  // 6e0128                                 // 0x006d81d8: jal 0x6e0128
    a0 = s1;                                                    // 0x006d81dc: move $a0, $s1
    if (v0 == 0) goto label_0x6d820c;                           // 0x006d81e0: beqz $v0, 0x6d820c
    *(uint32_t*)(s2) = v0;                                      // 0x006d81e4: sw $v0, 0($s2)
    a1 = *(int32_t*)(s0);                                       // 0x006d81e8: lw $a1, 0($s0)
    a0 = v0;                                                    // 0x006d81ec: move $a0, $v0
    func_00107ab8();  // 107ab8                                 // 0x006d81f0: jal 0x107ab8
    a2 = s1;                                                    // 0x006d81f4: move $a2, $s1
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006d81f8: lw $v1, 0x14($s0)
label_0x6d81fc:
    v0 = s2;                                                    // 0x006d81fc: move $v0, $s2
    v1 = v1 | 0xd;                                              // 0x006d8200: ori $v1, $v1, 0xd
    goto label_0x6d8260;                                        // 0x006d8204: b 0x6d8260
    *(uint32_t*)((s2) + 0x14) = v1;                             // 0x006d8208: sw $v1, 0x14($s2)
label_0x6d820c:
    a0 = 8;                                                     // 0x006d820c: addiu $a0, $zero, 8
    a1 = 0x65;                                                  // 0x006d8210: addiu $a1, $zero, 0x65
    a2 = 0x21;                                                  // 0x006d8214: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d8218: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d821c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d8220: move $t0, $zero
    if (s2 == 0) goto label_0x6d8260;                           // 0x006d8224: beqz $s2, 0x6d8260
    v0 = 0;                                                     // 0x006d8228: move $v0, $zero
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006d822c: lw $a0, 4($s2)
    if (a0 == 0) { a0 = *(int32_t*)((s2) + 0x10); goto label_0x6d8244; }  // 0x006d8230: beqzl $a0, 0x6d8244
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8234: lw $a0, 0x10($s2)
    func_006e0178();  // 6e0178                                 // 0x006d8238: jal 0x6e0178
    /* nop */                                                   // 0x006d823c: nop 
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x006d8240: lw $a0, 0x10($s2)
label_0x6d8244:
    if (a0 == 0) goto label_0x6d8254;                           // 0x006d8244: beqz $a0, 0x6d8254
    /* nop */                                                   // 0x006d8248: nop 
    func_006e0178();  // 6e0178                                 // 0x006d824c: jal 0x6e0178
    /* nop */                                                   // 0x006d8250: nop 
label_0x6d8254:
    func_006e0178();  // 6e0178                                 // 0x006d8254: jal 0x6e0178
    a0 = s2;                                                    // 0x006d8258: move $a0, $s2
    v0 = 0;                                                     // 0x006d825c: move $v0, $zero
label_0x6d8260:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d8260: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d8264: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d8268: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d826c: ld $s0, 0($sp)
    return;                                                     // 0x006d8270: jr $ra
    sp = sp + 0x40;                                             // 0x006d8274: addiu $sp, $sp, 0x40
}