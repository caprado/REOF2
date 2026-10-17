void func_006aff78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006aff78: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006aff7c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006aff80: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006aff84: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006aff88: sd $s3, 0x18($sp)
    s3 = 0x73 << 16;                                            // 0x006aff8c: lui $s3, 0x73
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006aff90: sd $ra, 0x20($sp)
    s0 = 0x0072ff30;  // s3 + -0xd0                             // 0x006aff94: addiu $s0, $s3, -0xd0
    v0 = 1 << 16;                                               // 0x006aff98: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006aff9c: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x710);                             // 0x006affa0: lw $v0, 0x710($v0)
    /* call function at address in v0 */                        // 0x006affa4: jalr $v0
    s1 = 0;                                                     // 0x006affa8: move $s1, $zero
    s2 = v0;                                                    // 0x006affac: move $s2, $v0
    if (s2 >= 0) { a0 = s0; goto label_0x6affd8; }              // 0x006affb0: bgezl $s2, 0x6affd8
    /* (delay slot executed only when the branch above is taken) */  // 0x006affb4: move $a0, $s0
    a0 = 1 << 16;                                               // 0x006affb8: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006affbc: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6bc);                             // 0x006affc0: lw $a0, 0x6bc($a0)
    at = 1 << 16;                                               // 0x006affc4: lui $at, 1
    at = at + s0;                                               // 0x006affc8: addu $at, $at, $s0
    goto label_0x6b076c;                                        // 0x006affcc: b 0x6b076c
    *(uint32_t*)((at) + 0x6dc) = s2;                            // 0x006affd0: sw $s2, 0x6dc($at)
    /* nop */                                                   // 0x006affd4: nop 
label_0x6affd8:
    v0 = 1 << 16;                                               // 0x006affd8: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006affdc: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x72c);                             // 0x006affe0: lw $v0, 0x72c($v0)
    /* call function at address in v0 */                        // 0x006affe4: jalr $v0
    a1 = 0x1bb;                                                 // 0x006affe8: addiu $a1, $zero, 0x1bb
    s2 = v0;                                                    // 0x006affec: move $s2, $v0
    if (s2 >= 0) goto label_0x6b0018;                           // 0x006afff0: bgez $s2, 0x6b0018
    /* nop */                                                   // 0x006afff4: nop 
    a0 = 1 << 16;                                               // 0x006afff8: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006afffc: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6bc);                             // 0x006b0000: lw $a0, 0x6bc($a0)
    at = 1 << 16;                                               // 0x006b0004: lui $at, 1
    at = at + s0;                                               // 0x006b0008: addu $at, $at, $s0
    goto label_0x6b076c;                                        // 0x006b000c: b 0x6b076c
    *(uint32_t*)((at) + 0x6dc) = s2;                            // 0x006b0010: sw $s2, 0x6dc($at)
    /* nop */                                                   // 0x006b0014: nop 
label_0x6b0018:
    v0 = 1 << 16;                                               // 0x006b0018: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b001c: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x730);                             // 0x006b0020: lw $v0, 0x730($v0)
    /* call function at address in v0 */                        // 0x006b0024: jalr $v0
    a0 = 1;                                                     // 0x006b0028: addiu $a0, $zero, 1
    s2 = v0;                                                    // 0x006b002c: move $s2, $v0
    if (s2 >= 0) goto label_0x6b0058;                           // 0x006b0030: bgez $s2, 0x6b0058
    v0 = 1;                                                     // 0x006b0034: addiu $v0, $zero, 1
    a0 = 1 << 16;                                               // 0x006b0038: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b003c: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6bc);                             // 0x006b0040: lw $a0, 0x6bc($a0)
    at = 1 << 16;                                               // 0x006b0044: lui $at, 1
    at = at + s0;                                               // 0x006b0048: addu $at, $at, $s0
    goto label_0x6b076c;                                        // 0x006b004c: b 0x6b076c
    *(uint32_t*)((at) + 0x6dc) = s2;                            // 0x006b0050: sw $s2, 0x6dc($at)
    /* nop */                                                   // 0x006b0054: nop 
label_0x6b0058:
    s2 = 0x75 << 16;                                            // 0x006b0058: lui $s2, 0x75
    g_00730130 = v0;  // Global at 0x00730130                   // 0x006b005c: sw $v0, 0x200($s0)
    v0 = 0x0072ff30;  // s3 + -0xd0                             // 0x006b0060: addiu $v0, $s3, -0xd0
    /* nop */                                                   // 0x006b0064: nop 
label_0x6b0068:
    at = 1 << 16;                                               // 0x006b0068: lui $at, 1
    at = at + v0;                                               // 0x006b006c: addu $at, $at, $v0
    v0 = *(int32_t*)((at) + 0x6b4);                             // 0x006b0070: lw $v0, 0x6b4($at)
    v1 = ((unsigned)v0 < (unsigned)0xe) ? 1 : 0;                // 0x006b0074: sltiu $v1, $v0, 0xe
    if (v1 == 0) goto label_0x6b06a0;                           // 0x006b0078: beqz $v1, 0x6b06a0
    s0 = s3 + -0xd0;                                            // 0x006b007c: addiu $s0, $s3, -0xd0
    v0 = v0 << 2;                                               // 0x006b0080: sll $v0, $v0, 2
    v1 = s2 + -0x4fc0;                                          // 0x006b0084: addiu $v1, $s2, -0x4fc0
    v0 = v0 + v1;                                               // 0x006b0088: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006b008c: lw $a0, 0($v0)
    /* indirect jump via a0 (switch / jump table) */            // 0x006b0090: jr $a0
    /* nop */                                                   // 0x006b0094: nop 
label_0x6b0098:
    s0 = s3 + -0xd0;                                            // 0x006b0098: addiu $s0, $s3, -0xd0
    a0 = 1 << 16;                                               // 0x006b009c: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b00a0: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006b00a4: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b00a8: lw $a0, 0x6c8($a0)
    v1 = 1 << 16;                                               // 0x006b00ac: lui $v1, 1
    v1 = v1 + s0;                                               // 0x006b00b0: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x6e4);                             // 0x006b00b4: lw $v1, 0x6e4($v1)
    a0 = 1 << 16;                                               // 0x006b00b8: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b00bc: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b00c0: lw $a0, 0x6c8($a0)
    v1 = v1 + 1;                                                // 0x006b00c4: addiu $v1, $v1, 1
    at = 1 << 16;                                               // 0x006b00c8: lui $at, 1
    at = at + s0;                                               // 0x006b00cc: addu $at, $at, $s0
    func_00114300();  // 114300                                 // 0x006b00d0: jal 0x114300
    *(uint32_t*)((at) + 0x6e4) = v1;                            // 0x006b00d4: sw $v1, 0x6e4($at)
    a0 = 1 << 16;                                               // 0x006b00d8: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b00dc: addu $a0, $a0, $s0
    func_00114300();  // 114300                                 // 0x006b00e0: jal 0x114300
    a0 = *(int32_t*)((a0) + 0x6d4);                             // 0x006b00e4: lw $a0, 0x6d4($a0)
    a0 = 1 << 16;                                               // 0x006b00e8: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b00ec: addu $a0, $a0, $s0
    func_00114300();  // 114300                                 // 0x006b00f0: jal 0x114300
    a0 = *(int32_t*)((a0) + 0x6bc);                             // 0x006b00f4: lw $a0, 0x6bc($a0)
    a0 = 1 << 16;                                               // 0x006b00f8: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b00fc: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006b0100: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6c0);                             // 0x006b0104: lw $a0, 0x6c0($a0)
    a0 = 1 << 16;                                               // 0x006b0108: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b010c: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006b0110: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b0114: lw $a0, 0x6c8($a0)
    v1 = 1 << 16;                                               // 0x006b0118: lui $v1, 1
    v1 = v1 + s0;                                               // 0x006b011c: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x6e4);                             // 0x006b0120: lw $v1, 0x6e4($v1)
    a0 = 1 << 16;                                               // 0x006b0124: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b0128: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b012c: lw $a0, 0x6c8($a0)
    v1 = v1 + -1;                                               // 0x006b0130: addiu $v1, $v1, -1
    at = 1 << 16;                                               // 0x006b0134: lui $at, 1
    at = at + s0;                                               // 0x006b0138: addu $at, $at, $s0
    func_00114300();  // 114300                                 // 0x006b013c: jal 0x114300
    *(uint32_t*)((at) + 0x6e4) = v1;                            // 0x006b0140: sw $v1, 0x6e4($at)
    func_006afec0();  // 6afec0                                 // 0x006b0144: jal 0x6afec0
    /* nop */                                                   // 0x006b0148: nop 
    if (v0 > 0) goto label_0x6b0748;                            // 0x006b014c: bgtz $v0, 0x6b0748
    /* nop */                                                   // 0x006b0150: nop 
    func_006afed0();  // 6afed0                                 // 0x006b0154: jal 0x6afed0
    /* nop */                                                   // 0x006b0158: nop 
    if (v0 > 0) goto label_0x6b0660;                            // 0x006b015c: bgtz $v0, 0x6b0660
    a0 = 1;                                                     // 0x006b0160: addiu $a0, $zero, 1
    goto label_0x6b0610;                                        // 0x006b0164: b 0x6b0610
    a1 = 0;                                                     // 0x006b0168: move $a1, $zero
    /* nop */                                                   // 0x006b016c: nop 
label_0x6b0170:
    s0 = s3 + -0xd0;                                            // 0x006b0170: addiu $s0, $s3, -0xd0
    v1 = -0x25b;                                                // 0x006b0174: addiu $v1, $zero, -0x25b
    v0 = 1 << 16;                                               // 0x006b0178: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b017c: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x704);                             // 0x006b0180: lw $v0, 0x704($v0)
    if (v0 != v1) goto label_0x6b01bc;                          // 0x006b0184: bne $v0, $v1, 0x6b01bc
    a0 = 0;                                                     // 0x006b0188: move $a0, $zero
    a0 = 1 << 16;                                               // 0x006b018c: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b0190: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006b0194: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b0198: lw $a0, 0x6c8($a0)
    at = 1 << 16;                                               // 0x006b019c: lui $at, 1
    at = at + s0;                                               // 0x006b01a0: addu $at, $at, $s0
    *(uint32_t*)((at) + 0x704) = 0;                             // 0x006b01a4: sw $zero, 0x704($at)
    a0 = 1 << 16;                                               // 0x006b01a8: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b01ac: addu $a0, $a0, $s0
    func_00114300();  // 114300                                 // 0x006b01b0: jal 0x114300
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b01b4: lw $a0, 0x6c8($a0)
    a0 = 0;                                                     // 0x006b01b8: move $a0, $zero
label_0x6b01bc:
    a1 = 0;                                                     // 0x006b01bc: move $a1, $zero
    func_006b50f0();  // 6b50f0                                 // 0x006b01c0: jal 0x6b50f0
    a2 = 0;                                                     // 0x006b01c4: move $a2, $zero
    func_006afed0();  // 6afed0                                 // 0x006b01c8: jal 0x6afed0
    s1 = v0;                                                    // 0x006b01cc: move $s1, $v0
    if (v0 > 0) { s1 = -0x259; goto label_0x6b0660; }           // 0x006b01d0: bgtzl $v0, 0x6b0660
    /* (delay slot executed only when the branch above is taken) */  // 0x006b01d4: addiu $s1, $zero, -0x259
    if (s1 < 0) goto label_0x6b0708;                            // 0x006b01d8: bltz $s1, 0x6b0708
    a0 = 2;                                                     // 0x006b01dc: addiu $a0, $zero, 2
    goto label_0x6b0610;                                        // 0x006b01e0: b 0x6b0610
    a1 = 0;                                                     // 0x006b01e4: move $a1, $zero
label_0x6b01e8:
    a0 = 5;                                                     // 0x006b01e8: addiu $a0, $zero, 5
    a1 = 0;                                                     // 0x006b01ec: move $a1, $zero
    func_006b6eb0();  // 6b6eb0                                 // 0x006b01f0: jal 0x6b6eb0
    a2 = 0;                                                     // 0x006b01f4: move $a2, $zero
    func_006afed0();  // 6afed0                                 // 0x006b01f8: jal 0x6afed0
    s1 = v0;                                                    // 0x006b01fc: move $s1, $v0
    if (v0 > 0) goto label_0x6b065c;                            // 0x006b0200: bgtz $v0, 0x6b065c
    v0 = -0x6e;                                                 // 0x006b0204: addiu $v0, $zero, -0x6e
    if (s1 != v0) goto label_0x6b0278;                          // 0x006b0208: bne $s1, $v0, 0x6b0278
    v0 = -0x6d;                                                 // 0x006b020c: addiu $v0, $zero, -0x6d
    a0 = 0;                                                     // 0x006b0210: move $a0, $zero
    a1 = 4;                                                     // 0x006b0214: addiu $a1, $zero, 4
    func_006af8d0();  // 6af8d0                                 // 0x006b0218: jal 0x6af8d0
    a2 = 0;                                                     // 0x006b021c: move $a2, $zero
    if (v0 < 0) { s1 = -0x6b; goto label_0x6b0708; }            // 0x006b0220: bltzl $v0, 0x6b0708
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0224: addiu $s1, $zero, -0x6b
    v1 = 0x100 << 16;                                           // 0x006b0228: lui $v1, 0x100
    v0 = s3 + -0xd0;                                            // 0x006b022c: addiu $v0, $s3, -0xd0
    a0 = 1;                                                     // 0x006b0230: addiu $a0, $zero, 1
    a1 = 2;                                                     // 0x006b0234: addiu $a1, $zero, 2
    v1 = 0x01000124;  // v1 | 0x124                             // 0x006b0238: ori $v1, $v1, 0x124
    at = 1 << 16;                                               // 0x006b023c: lui $at, 1
    at = at + v0;                                               // 0x006b0240: addu $at, $at, $v0
    *(uint8_t*)((at) + 0x684) = a0;                             // 0x006b0244: sb $a0, 0x684($at)
    at = 1 << 16;                                               // 0x006b0248: lui $at, 1
    at = at + v0;                                               // 0x006b024c: addu $at, $at, $v0
    *(uint32_t*)((at) + 0x704) = v1;                            // 0x006b0250: sw $v1, 0x704($at)
    at = 1 << 16;                                               // 0x006b0254: lui $at, 1
    at = at + v0;                                               // 0x006b0258: addu $at, $at, $v0
    *(uint8_t*)((at) + 0x685) = a1;                             // 0x006b025c: sb $a1, 0x685($at)
    at = 1 << 16;                                               // 0x006b0260: lui $at, 1
    at = at + v0;                                               // 0x006b0264: addu $at, $at, $v0
    *(uint8_t*)((at) + 0x686) = a0;                             // 0x006b0268: sb $a0, 0x686($at)
    goto label_0x6b06a0;                                        // 0x006b026c: b 0x6b06a0
    s0 = s3 + -0xd0;                                            // 0x006b0270: addiu $s0, $s3, -0xd0
    /* nop */                                                   // 0x006b0274: nop 
label_0x6b0278:
    if (s1 != v0) goto label_0x6b02c0;                          // 0x006b0278: bne $s1, $v0, 0x6b02c0
    v0 = s3 + -0xd0;                                            // 0x006b027c: addiu $v0, $s3, -0xd0
    a3 = 0xffff << 16;                                          // 0x006b0280: lui $a3, 0xffff
    a3 = 0xffff3fff;  // a3 | 0x3fff                            // 0x006b0284: ori $a3, $a3, 0x3fff
    v1 = 1 << 16;                                               // 0x006b0288: lui $v1, 1
    v1 = v1 + v0;                                               // 0x006b028c: addu $v1, $v1, $v0
    v1 = *(int64_t*)((v1) + 0x688);                             // 0x006b0290: ld $v1, 0x688($v1)
    a0 = 1;                                                     // 0x006b0294: addiu $a0, $zero, 1
    at = 1 << 16;                                               // 0x006b0298: lui $at, 1
    at = at + v0;                                               // 0x006b029c: addu $at, $at, $v0
    *(uint32_t*)((at) + 0x6b4) = 0;                             // 0x006b02a0: sw $zero, 0x6b4($at)
    a1 = 0;                                                     // 0x006b02a4: move $a1, $zero
    v1 = v1 & a3;                                               // 0x006b02a8: and $v1, $v1, $a3
    at = 1 << 16;                                               // 0x006b02ac: lui $at, 1
    at = at + v0;                                               // 0x006b02b0: addu $at, $at, $v0
    *(uint64_t*)((at) + 0x688) = v1;                            // 0x006b02b4: sd $v1, 0x688($at)
    goto label_0x6b0614;                                        // 0x006b02b8: b 0x6b0614
    a2 = 0;                                                     // 0x006b02bc: move $a2, $zero
label_0x6b02c0:
    if (s1 < 0) goto label_0x6b0708;                            // 0x006b02c0: bltz $s1, 0x6b0708
    a0 = 3;                                                     // 0x006b02c4: addiu $a0, $zero, 3
    goto label_0x6b0610;                                        // 0x006b02c8: b 0x6b0610
    a1 = 0;                                                     // 0x006b02cc: move $a1, $zero
label_0x6b02d0:
    func_006afce0();  // 6afce0                                 // 0x006b02d0: jal 0x6afce0
    a0 = 2;                                                     // 0x006b02d4: addiu $a0, $zero, 2
    if (v0 != 0) goto label_0x6b0320;                           // 0x006b02d8: bnez $v0, 0x6b0320
    v0 = s3 + -0xd0;                                            // 0x006b02dc: addiu $v0, $s3, -0xd0
    func_006afce0();  // 6afce0                                 // 0x006b02e0: jal 0x6afce0
    a0 = 3;                                                     // 0x006b02e4: addiu $a0, $zero, 3
    if (v0 != 0) { v0 = s3 + -0xd0; goto label_0x6b0320; }      // 0x006b02e8: bnezl $v0, 0x6b0320
    /* (delay slot executed only when the branch above is taken) */  // 0x006b02ec: addiu $v0, $s3, -0xd0
    a0 = 1;                                                     // 0x006b02f0: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x006b02f4: move $a1, $zero
    func_006b50f0();  // 6b50f0                                 // 0x006b02f8: jal 0x6b50f0
    a2 = 0;                                                     // 0x006b02fc: move $a2, $zero
    func_006afed0();  // 6afed0                                 // 0x006b0300: jal 0x6afed0
    s1 = v0;                                                    // 0x006b0304: move $s1, $v0
    if (v0 > 0) { s1 = -0x259; goto label_0x6b0660; }           // 0x006b0308: bgtzl $v0, 0x6b0660
    /* (delay slot executed only when the branch above is taken) */  // 0x006b030c: addiu $s1, $zero, -0x259
    if (s1 >= 0) goto label_0x6b060c;                           // 0x006b0310: bgez $s1, 0x6b060c
    a0 = 4;                                                     // 0x006b0314: addiu $a0, $zero, 4
    goto label_0x6b070c;                                        // 0x006b0318: b 0x6b070c
    v0 = s1 + 0x2bb;                                            // 0x006b031c: addiu $v0, $s1, 0x2bb
label_0x6b0320:
    a0 = 1;                                                     // 0x006b0320: addiu $a0, $zero, 1
    a2 = 1 << 16;                                               // 0x006b0324: lui $a2, 1
    a2 = a2 + v0;                                               // 0x006b0328: addu $a2, $a2, $v0
    a2 = *(int32_t*)((a2) + 0x6e0);                             // 0x006b032c: lw $a2, 0x6e0($a2)
    func_006b50f0();  // 6b50f0                                 // 0x006b0330: jal 0x6b50f0
    a1 = 0;                                                     // 0x006b0334: move $a1, $zero
    func_006afed0();  // 6afed0                                 // 0x006b0338: jal 0x6afed0
    s1 = v0;                                                    // 0x006b033c: move $s1, $v0
    if (v0 > 0) { s1 = -0x259; goto label_0x6b0660; }           // 0x006b0340: bgtzl $v0, 0x6b0660
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0344: addiu $s1, $zero, -0x259
    if (s1 < 0) goto label_0x6b0708;                            // 0x006b0348: bltz $s1, 0x6b0708
    a0 = 4;                                                     // 0x006b034c: addiu $a0, $zero, 4
    goto label_0x6b0610;                                        // 0x006b0350: b 0x6b0610
    a1 = 0;                                                     // 0x006b0354: move $a1, $zero
label_0x6b0358:
    func_006afce0();  // 6afce0                                 // 0x006b0358: jal 0x6afce0
    a0 = 2;                                                     // 0x006b035c: addiu $a0, $zero, 2
    if (v0 != 0) goto label_0x6b03a8;                           // 0x006b0360: bnez $v0, 0x6b03a8
    a0 = 6;                                                     // 0x006b0364: addiu $a0, $zero, 6
    func_006afce0();  // 6afce0                                 // 0x006b0368: jal 0x6afce0
    a0 = 3;                                                     // 0x006b036c: addiu $a0, $zero, 3
    if (v0 != 0) goto label_0x6b03a8;                           // 0x006b0370: bnez $v0, 0x6b03a8
    a0 = 6;                                                     // 0x006b0374: addiu $a0, $zero, 6
    a1 = 0;                                                     // 0x006b0378: move $a1, $zero
    func_006b6eb0();  // 6b6eb0                                 // 0x006b037c: jal 0x6b6eb0
    a2 = 0;                                                     // 0x006b0380: move $a2, $zero
    func_006afed0();  // 6afed0                                 // 0x006b0384: jal 0x6afed0
    s1 = v0;                                                    // 0x006b0388: move $s1, $v0
    if (v0 > 0) { s1 = -0x259; goto label_0x6b0660; }           // 0x006b038c: bgtzl $v0, 0x6b0660
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0390: addiu $s1, $zero, -0x259
    if (s1 >= 0) goto label_0x6b03cc;                           // 0x006b0394: bgez $s1, 0x6b03cc
    v0 = s1 + 0x2bb;                                            // 0x006b0398: addiu $v0, $s1, 0x2bb
    goto label_0x6b0710;                                        // 0x006b039c: b 0x6b0710
    v0 = ((unsigned)v0 < (unsigned)0x64) ? 1 : 0;               // 0x006b03a0: sltiu $v0, $v0, 0x64
    /* nop */                                                   // 0x006b03a4: nop 
label_0x6b03a8:
    a1 = 0;                                                     // 0x006b03a8: move $a1, $zero
    func_006b6eb0();  // 6b6eb0                                 // 0x006b03ac: jal 0x6b6eb0
    a2 = 1;                                                     // 0x006b03b0: addiu $a2, $zero, 1
    func_006afed0();  // 6afed0                                 // 0x006b03b4: jal 0x6afed0
    s1 = v0;                                                    // 0x006b03b8: move $s1, $v0
    if (v0 > 0) { s1 = -0x259; goto label_0x6b0660; }           // 0x006b03bc: bgtzl $v0, 0x6b0660
    /* (delay slot executed only when the branch above is taken) */  // 0x006b03c0: addiu $s1, $zero, -0x259
    if (s1 < 0) goto label_0x6b070c;                            // 0x006b03c4: bltz $s1, 0x6b070c
    v0 = s1 + 0x2bb;                                            // 0x006b03c8: addiu $v0, $s1, 0x2bb
label_0x6b03cc:
    func_006afce0();  // 6afce0                                 // 0x006b03cc: jal 0x6afce0
    a0 = 2;                                                     // 0x006b03d0: addiu $a0, $zero, 2
    if (v0 > 0) goto label_0x6b067c;                            // 0x006b03d4: bgtz $v0, 0x6b067c
    a0 = 0;                                                     // 0x006b03d8: move $a0, $zero
    func_006afce0();  // 6afce0                                 // 0x006b03dc: jal 0x6afce0
    a0 = 3;                                                     // 0x006b03e0: addiu $a0, $zero, 3
    if (v0 > 0) goto label_0x6b067c;                            // 0x006b03e4: bgtz $v0, 0x6b067c
    a0 = 0;                                                     // 0x006b03e8: move $a0, $zero
    func_006afce0();  // 6afce0                                 // 0x006b03ec: jal 0x6afce0
    a0 = 4;                                                     // 0x006b03f0: addiu $a0, $zero, 4
    if (v0 > 0) goto label_0x6b060c;                            // 0x006b03f4: bgtz $v0, 0x6b060c
    a0 = 5;                                                     // 0x006b03f8: addiu $a0, $zero, 5
    func_006afce0();  // 6afce0                                 // 0x006b03fc: jal 0x6afce0
    a0 = 1;                                                     // 0x006b0400: addiu $a0, $zero, 1
    if (v0 > 0) goto label_0x6b060c;                            // 0x006b0404: bgtz $v0, 0x6b060c
    a0 = 0xc;                                                   // 0x006b0408: addiu $a0, $zero, 0xc
    func_006afce0();  // 6afce0                                 // 0x006b040c: jal 0x6afce0
    a0 = 5;                                                     // 0x006b0410: addiu $a0, $zero, 5
    if (v0 <= 0) goto label_0x6b06a0;                           // 0x006b0414: blez $v0, 0x6b06a0
    s0 = s3 + -0xd0;                                            // 0x006b0418: addiu $s0, $s3, -0xd0
    goto label_0x6b060c;                                        // 0x006b041c: b 0x6b060c
    a0 = 6;                                                     // 0x006b0420: addiu $a0, $zero, 6
    /* nop */                                                   // 0x006b0424: nop 
label_0x6b0428:
    s0 = s3 + -0xd0;                                            // 0x006b0428: addiu $s0, $s3, -0xd0
    a0 = 1 << 16;                                               // 0x006b042c: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b0430: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006b0434: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b0438: lw $a0, 0x6c8($a0)
    v1 = 1 << 16;                                               // 0x006b043c: lui $v1, 1
    v1 = v1 + s0;                                               // 0x006b0440: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x6e8);                             // 0x006b0444: lw $v1, 0x6e8($v1)
    a0 = 1 << 16;                                               // 0x006b0448: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b044c: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b0450: lw $a0, 0x6c8($a0)
    v1 = v1 + 1;                                                // 0x006b0454: addiu $v1, $v1, 1
    at = 1 << 16;                                               // 0x006b0458: lui $at, 1
    at = at + s0;                                               // 0x006b045c: addu $at, $at, $s0
    func_00114300();  // 114300                                 // 0x006b0460: jal 0x114300
    *(uint32_t*)((at) + 0x6e8) = v1;                            // 0x006b0464: sw $v1, 0x6e8($at)
    a0 = 1 << 16;                                               // 0x006b0468: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b046c: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006b0470: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6c4);                             // 0x006b0474: lw $a0, 0x6c4($a0)
    a0 = 1 << 16;                                               // 0x006b0478: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b047c: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006b0480: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b0484: lw $a0, 0x6c8($a0)
    v1 = 1 << 16;                                               // 0x006b0488: lui $v1, 1
    v1 = v1 + s0;                                               // 0x006b048c: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x6e8);                             // 0x006b0490: lw $v1, 0x6e8($v1)
    a0 = 1 << 16;                                               // 0x006b0494: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b0498: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b049c: lw $a0, 0x6c8($a0)
    v1 = v1 + -1;                                               // 0x006b04a0: addiu $v1, $v1, -1
    at = 1 << 16;                                               // 0x006b04a4: lui $at, 1
    at = at + s0;                                               // 0x006b04a8: addu $at, $at, $s0
    func_00114300();  // 114300                                 // 0x006b04ac: jal 0x114300
    *(uint32_t*)((at) + 0x6e8) = v1;                            // 0x006b04b0: sw $v1, 0x6e8($at)
    func_006afec0();  // 6afec0                                 // 0x006b04b4: jal 0x6afec0
    /* nop */                                                   // 0x006b04b8: nop 
    if (v0 > 0) goto label_0x6b0748;                            // 0x006b04bc: bgtz $v0, 0x6b0748
    /* nop */                                                   // 0x006b04c0: nop 
    func_006afed0();  // 6afed0                                 // 0x006b04c4: jal 0x6afed0
    /* nop */                                                   // 0x006b04c8: nop 
    if (v0 > 0) goto label_0x6b0660;                            // 0x006b04cc: bgtz $v0, 0x6b0660
    /* nop */                                                   // 0x006b04d0: nop 
    func_006afdd0();  // 6afdd0                                 // 0x006b04d4: jal 0x6afdd0
    a0 = 2;                                                     // 0x006b04d8: addiu $a0, $zero, 2
    if (v0 == 0) { s0 = s3 + -0xd0; goto label_0x6b06a0; }      // 0x006b04dc: beqzl $v0, 0x6b06a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b04e0: addiu $s0, $s3, -0xd0
    a2 = 1 << 16;                                               // 0x006b04e4: lui $a2, 1
    a2 = a2 + s0;                                               // 0x006b04e8: addu $a2, $a2, $s0
    a2 = *(int32_t*)((a2) + 0x6e0);                             // 0x006b04ec: lw $a2, 0x6e0($a2)
    a1 = 1 << 16;                                               // 0x006b04f0: lui $a1, 1
    a1 = a1 + s0;                                               // 0x006b04f4: addu $a1, $a1, $s0
    a1 = *(int32_t*)((a1) + 0x690);                             // 0x006b04f8: lw $a1, 0x690($a1)
    func_006b50f0();  // 6b50f0                                 // 0x006b04fc: jal 0x6b50f0
    a0 = 3;                                                     // 0x006b0500: addiu $a0, $zero, 3
    func_006afed0();  // 6afed0                                 // 0x006b0504: jal 0x6afed0
    s1 = v0;                                                    // 0x006b0508: move $s1, $v0
    if (v0 > 0) { s1 = -0x259; goto label_0x6b0660; }           // 0x006b050c: bgtzl $v0, 0x6b0660
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0510: addiu $s1, $zero, -0x259
    if (s1 < 0) goto label_0x6b0708;                            // 0x006b0514: bltz $s1, 0x6b0708
    a0 = 7;                                                     // 0x006b0518: addiu $a0, $zero, 7
    goto label_0x6b0610;                                        // 0x006b051c: b 0x6b0610
    a1 = 0;                                                     // 0x006b0520: move $a1, $zero
    /* nop */                                                   // 0x006b0524: nop 
label_0x6b0528:
    s0 = s3 + -0xd0;                                            // 0x006b0528: addiu $s0, $s3, -0xd0
    a1 = 1 << 16;                                               // 0x006b052c: lui $a1, 1
    a1 = a1 + s0;                                               // 0x006b0530: addu $a1, $a1, $s0
    a1 = *(int32_t*)((a1) + 0x690);                             // 0x006b0534: lw $a1, 0x690($a1)
    a2 = 1 << 16;                                               // 0x006b0538: lui $a2, 1
    a2 = a2 + s0;                                               // 0x006b053c: addu $a2, $a2, $s0
    a2 = *(int32_t*)((a2) + 0x6e0);                             // 0x006b0540: lw $a2, 0x6e0($a2)
    func_006b6eb0();  // 6b6eb0                                 // 0x006b0544: jal 0x6b6eb0
    a0 = 7;                                                     // 0x006b0548: addiu $a0, $zero, 7
    func_006afed0();  // 6afed0                                 // 0x006b054c: jal 0x6afed0
    s1 = v0;                                                    // 0x006b0550: move $s1, $v0
    if (v0 > 0) { s1 = -0x259; goto label_0x6b0660; }           // 0x006b0554: bgtzl $v0, 0x6b0660
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0558: addiu $s1, $zero, -0x259
    if (s1 < 0) goto label_0x6b070c;                            // 0x006b055c: bltz $s1, 0x6b070c
    v0 = s1 + 0x2bb;                                            // 0x006b0560: addiu $v0, $s1, 0x2bb
    v0 = 1 << 16;                                               // 0x006b0564: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b0568: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x6e0);                             // 0x006b056c: lw $v0, 0x6e0($v0)
    if (v0 > 0) goto label_0x6b0678;                            // 0x006b0570: bgtz $v0, 0x6b0678
    a0 = 5;                                                     // 0x006b0574: addiu $a0, $zero, 5
    goto label_0x6b0610;                                        // 0x006b0578: b 0x6b0610
    a1 = 0;                                                     // 0x006b057c: move $a1, $zero
label_0x6b0580:
    v0 = s3 + -0xd0;                                            // 0x006b0580: addiu $v0, $s3, -0xd0
    a0 = 8;                                                     // 0x006b0584: addiu $a0, $zero, 8
    a1 = 1 << 16;                                               // 0x006b0588: lui $a1, 1
    a1 = a1 + v0;                                               // 0x006b058c: addu $a1, $a1, $v0
    a1 = *(int32_t*)((a1) + 0x694);                             // 0x006b0590: lw $a1, 0x694($a1)
    func_006b50f0();  // 6b50f0                                 // 0x006b0594: jal 0x6b50f0
    a2 = 1;                                                     // 0x006b0598: addiu $a2, $zero, 1
    func_006afed0();  // 6afed0                                 // 0x006b059c: jal 0x6afed0
    s1 = v0;                                                    // 0x006b05a0: move $s1, $v0
    if (v0 > 0) { s1 = -0x259; goto label_0x6b0660; }           // 0x006b05a4: bgtzl $v0, 0x6b0660
    /* (delay slot executed only when the branch above is taken) */  // 0x006b05a8: addiu $s1, $zero, -0x259
    if (s1 < 0) goto label_0x6b0708;                            // 0x006b05ac: bltz $s1, 0x6b0708
    a0 = 0xd;                                                   // 0x006b05b0: addiu $a0, $zero, 0xd
    goto label_0x6b0610;                                        // 0x006b05b4: b 0x6b0610
    a1 = 0;                                                     // 0x006b05b8: move $a1, $zero
    /* nop */                                                   // 0x006b05bc: nop 
label_0x6b05c0:
    v0 = s3 + -0xd0;                                            // 0x006b05c0: addiu $v0, $s3, -0xd0
    a1 = 1 << 16;                                               // 0x006b05c4: lui $a1, 1
    a1 = a1 + v0;                                               // 0x006b05c8: addu $a1, $a1, $v0
    a1 = *(int32_t*)((a1) + 0x694);                             // 0x006b05cc: lw $a1, 0x694($a1)
    goto label_0x6b0644;                                        // 0x006b05d0: b 0x6b0644
    a0 = 0xd;                                                   // 0x006b05d4: addiu $a0, $zero, 0xd
label_0x6b05d8:
    v0 = s3 + -0xd0;                                            // 0x006b05d8: addiu $v0, $s3, -0xd0
    a0 = 2;                                                     // 0x006b05dc: addiu $a0, $zero, 2
    a1 = 1 << 16;                                               // 0x006b05e0: lui $a1, 1
    a1 = a1 + v0;                                               // 0x006b05e4: addu $a1, $a1, $v0
    a1 = *(int32_t*)((a1) + 0x68c);                             // 0x006b05e8: lw $a1, 0x68c($a1)
    func_006b50f0();  // 6b50f0                                 // 0x006b05ec: jal 0x6b50f0
    a2 = 1;                                                     // 0x006b05f0: addiu $a2, $zero, 1
    func_006afed0();  // 6afed0                                 // 0x006b05f4: jal 0x6afed0
    s1 = v0;                                                    // 0x006b05f8: move $s1, $v0
    if (v0 > 0) { s1 = -0x259; goto label_0x6b0660; }           // 0x006b05fc: bgtzl $v0, 0x6b0660
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0600: addiu $s1, $zero, -0x259
    if (s1 < 0) goto label_0x6b0708;                            // 0x006b0604: bltz $s1, 0x6b0708
    a0 = 8;                                                     // 0x006b0608: addiu $a0, $zero, 8
label_0x6b060c:
    a1 = 0;                                                     // 0x006b060c: move $a1, $zero
label_0x6b0610:
    a2 = 0;                                                     // 0x006b0610: move $a2, $zero
label_0x6b0614:
    func_006af8d0();  // 6af8d0                                 // 0x006b0614: jal 0x6af8d0
    /* nop */                                                   // 0x006b0618: nop 
    if (v0 >= 0) goto label_0x6b06a0;                           // 0x006b061c: bgez $v0, 0x6b06a0
    s0 = s3 + -0xd0;                                            // 0x006b0620: addiu $s0, $s3, -0xd0
    goto label_0x6b0708;                                        // 0x006b0624: b 0x6b0708
    s1 = -0x6b;                                                 // 0x006b0628: addiu $s1, $zero, -0x6b
    /* nop */                                                   // 0x006b062c: nop 
label_0x6b0630:
    v0 = s3 + -0xd0;                                            // 0x006b0630: addiu $v0, $s3, -0xd0
    a0 = 0xc;                                                   // 0x006b0634: addiu $a0, $zero, 0xc
    a1 = 1 << 16;                                               // 0x006b0638: lui $a1, 1
    a1 = a1 + v0;                                               // 0x006b063c: addu $a1, $a1, $v0
    a1 = *(int32_t*)((a1) + 0x68c);                             // 0x006b0640: lw $a1, 0x68c($a1)
label_0x6b0644:
    func_006b6eb0();  // 6b6eb0                                 // 0x006b0644: jal 0x6b6eb0
    a2 = 1;                                                     // 0x006b0648: addiu $a2, $zero, 1
    func_006afed0();  // 6afed0                                 // 0x006b064c: jal 0x6afed0
    s1 = v0;                                                    // 0x006b0650: move $s1, $v0
    if (v0 <= 0) goto label_0x6b0670;                           // 0x006b0654: blez $v0, 0x6b0670
    /* nop */                                                   // 0x006b0658: nop 
label_0x6b065c:
    s1 = -0x259;                                                // 0x006b065c: addiu $s1, $zero, -0x259
label_0x6b0660:
    func_006af868();  // 6af868                                 // 0x006b0660: jal 0x6af868
    s0 = s3 + -0xd0;                                            // 0x006b0664: addiu $s0, $s3, -0xd0
    goto label_0x6b06a0;                                        // 0x006b0668: b 0x6b06a0
    /* nop */                                                   // 0x006b066c: nop 
label_0x6b0670:
    if (s1 < 0) goto label_0x6b070c;                            // 0x006b0670: bltz $s1, 0x6b070c
    v0 = s1 + 0x2bb;                                            // 0x006b0674: addiu $v0, $s1, 0x2bb
label_0x6b0678:
    a0 = 0;                                                     // 0x006b0678: move $a0, $zero
label_0x6b067c:
    func_006af7b8();  // 6af7b8                                 // 0x006b067c: jal 0x6af7b8
    a1 = 0;                                                     // 0x006b0680: move $a1, $zero
    goto label_0x6b06a0;                                        // 0x006b0684: b 0x6b06a0
    s0 = s3 + -0xd0;                                            // 0x006b0688: addiu $s0, $s3, -0xd0
    /* nop */                                                   // 0x006b068c: nop 
label_0x6b0690:
    a0 = s1;                                                    // 0x006b0690: move $a0, $s1
    func_006af7b8();  // 6af7b8                                 // 0x006b0694: jal 0x6af7b8
    a1 = 0;                                                     // 0x006b0698: move $a1, $zero
label_0x6b069c:
    s0 = s3 + -0xd0;                                            // 0x006b069c: addiu $s0, $s3, -0xd0
label_0x6b06a0:
    v0 = 1 << 16;                                               // 0x006b06a0: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b06a4: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x6f8);                             // 0x006b06a8: lw $v0, 0x6f8($v0)
    if (v0 == 0) { v0 = s3 + -0xd0; goto label_0x6b0068; }      // 0x006b06ac: beqzl $v0, 0x6b0068
    /* (delay slot executed only when the branch above is taken) */  // 0x006b06b0: addiu $v0, $s3, -0xd0
    a0 = 1 << 16;                                               // 0x006b06b4: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b06b8: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006b06bc: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b06c0: lw $a0, 0x6c8($a0)
    v1 = 7;                                                     // 0x006b06c4: addiu $v1, $zero, 7
    v0 = -0x25b;                                                // 0x006b06c8: addiu $v0, $zero, -0x25b
    a0 = 1 << 16;                                               // 0x006b06cc: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b06d0: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b06d4: lw $a0, 0x6c8($a0)
    at = 1 << 16;                                               // 0x006b06d8: lui $at, 1
    at = at + s0;                                               // 0x006b06dc: addu $at, $at, $s0
    *(uint32_t*)((at) + 0x700) = v1;                            // 0x006b06e0: sw $v1, 0x700($at)
    at = 1 << 16;                                               // 0x006b06e4: lui $at, 1
    at = at + s0;                                               // 0x006b06e8: addu $at, $at, $s0
    *(uint32_t*)((at) + 0x704) = v0;                            // 0x006b06ec: sw $v0, 0x704($at)
    at = 1 << 16;                                               // 0x006b06f0: lui $at, 1
    at = at + s0;                                               // 0x006b06f4: addu $at, $at, $s0
    func_00114300();  // 114300                                 // 0x006b06f8: jal 0x114300
    *(uint32_t*)((at) + 0x6f8) = 0;                             // 0x006b06fc: sw $zero, 0x6f8($at)
    goto label_0x6b0068;                                        // 0x006b0700: b 0x6b0068
    v0 = s3 + -0xd0;                                            // 0x006b0704: addiu $v0, $s3, -0xd0
label_0x6b0708:
    v0 = s1 + 0x2bb;                                            // 0x006b0708: addiu $v0, $s1, 0x2bb
label_0x6b070c:
    v0 = ((unsigned)v0 < (unsigned)0x64) ? 1 : 0;               // 0x006b070c: sltiu $v0, $v0, 0x64
label_0x6b0710:
    if (v0 != 0) goto label_0x6b0730;                           // 0x006b0710: bnez $v0, 0x6b0730
    a0 = 0xb;                                                   // 0x006b0714: addiu $a0, $zero, 0xb
    v0 = (s1 < -0x63) ? 1 : 0;                                  // 0x006b0718: slti $v0, $s1, -0x63
    if (v0 == 0) goto label_0x6b0734;                           // 0x006b071c: beqz $v0, 0x6b0734
    a1 = 0;                                                     // 0x006b0720: move $a1, $zero
    goto label_0x6b0734;                                        // 0x006b0724: b 0x6b0734
    a0 = 0xa;                                                   // 0x006b0728: addiu $a0, $zero, 0xa
    /* nop */                                                   // 0x006b072c: nop 
label_0x6b0730:
    a1 = 0;                                                     // 0x006b0730: move $a1, $zero
label_0x6b0734:
    func_006af8d0();  // 6af8d0                                 // 0x006b0734: jal 0x6af8d0
    a2 = 0;                                                     // 0x006b0738: move $a2, $zero
    goto label_0x6b0068;                                        // 0x006b073c: b 0x6b0068
    v0 = s3 + -0xd0;                                            // 0x006b0740: addiu $v0, $s3, -0xd0
    /* nop */                                                   // 0x006b0744: nop 
label_0x6b0748:
    v0 = 1 << 16;                                               // 0x006b0748: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b074c: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x724);                             // 0x006b0750: lw $v0, 0x724($v0)
    /* call function at address in v0 */                        // 0x006b0754: jalr $v0
    /* nop */                                                   // 0x006b0758: nop 
    a0 = 1 << 16;                                               // 0x006b075c: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b0760: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6cc);                             // 0x006b0764: lw $a0, 0x6cc($a0)
    s2 = v0;                                                    // 0x006b0768: move $s2, $v0
label_0x6b076c:
    func_00114300();  // 114300                                 // 0x006b076c: jal 0x114300
    /* nop */                                                   // 0x006b0770: nop 
    v0 = s2;                                                    // 0x006b0774: move $v0, $s2
    s0 = *(int64_t*)(sp);                                       // 0x006b0778: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b077c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b0780: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b0784: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b0788: ld $ra, 0x20($sp)
    return;                                                     // 0x006b078c: jr $ra
    sp = sp + 0x30;                                             // 0x006b0790: addiu $sp, $sp, 0x30
}