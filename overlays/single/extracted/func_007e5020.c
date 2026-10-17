void func_007e5020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007e5020: addiu $sp, $sp, -0x60
    v0 = 6;                                                     // 0x007e5024: addiu $v0, $zero, 6
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007e5028: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e502c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e5030: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x007e5034: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e5038: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x007e503c: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e5040: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e5044: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x007e5048: lbu $v1, 0xbb0($a0)
    if (v1 == v0) goto label_0x7e505c;                          // 0x007e504c: beq $v1, $v0, 0x7e505c
    s2 = 0;                                                     // 0x007e5050: move $s2, $zero
    goto label_0x7e5154;                                        // 0x007e5054: b 0x7e5154
    v0 = 0;                                                     // 0x007e5058: move $v0, $zero
label_0x7e505c:
    a0 = s3 & 0xff;                                             // 0x007e505c: andi $a0, $s3, 0xff
    v0 = 0x39 << 16;                                            // 0x007e5060: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x007e5064: sll $v1, $a0, 4
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x007e5068: addiu $v0, $v0, 0x7b68
    v1 = v1 - a0;                                               // 0x007e506c: subu $v1, $v1, $a0
    a1 = *(uint8_t*)((s4) + 3);                                 // 0x007e5070: lbu $a1, 3($s4)
    s0 = v1 << 2;                                               // 0x007e5074: sll $s0, $v1, 2
    v0 = v0 + s0;                                               // 0x007e5078: addu $v0, $v0, $s0
    s1 = *(uint16_t*)(v0);                                      // 0x007e507c: lhu $s1, 0($v0)
    func_00585d30();  // 585d30                                 // 0x007e5080: jal 0x585d30
    a0 = s3;                                                    // 0x007e5084: move $a0, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x007e5088: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e508c: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x007e5090: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7e5150;                          // 0x007e5094: bne $v1, $v0, 0x7e5150
    a0 = s4;                                                    // 0x007e5098: move $a0, $s4
    func_005c6420();  // 5c6420                                 // 0x007e509c: jal 0x5c6420
    a1 = s3;                                                    // 0x007e50a0: move $a1, $s3
    v0 = s1 & 0xffff;                                           // 0x007e50a4: andi $v0, $s1, 0xffff
    if (v0 == 0) goto label_0x7e5150;                           // 0x007e50a8: beqz $v0, 0x7e5150
    s2 = 1;                                                     // 0x007e50ac: addiu $s2, $zero, 1
    a0 = v0 + -1;                                               // 0x007e50b0: addiu $a0, $v0, -1
    a1 = s3;                                                    // 0x007e50b4: move $a1, $s3
    v1 = a0 << 4;                                               // 0x007e50b8: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x007e50bc: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x007e50c0: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x007e50c4: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x007e50c8: sll $v1, $v1, 8
    s2 = v0 + v1;                                               // 0x007e50cc: addu $s2, $v0, $v1
    func_005c5d70();  // 5c5d70                                 // 0x007e50d0: jal 0x5c5d70
    a0 = s2;                                                    // 0x007e50d4: move $a0, $s2
    func_005c5f40();  // 5c5f40                                 // 0x007e50d8: jal 0x5c5f40
    a0 = s2;                                                    // 0x007e50dc: move $a0, $s2
    v0 = *(uint16_t*)((s4) + 0xd96);                            // 0x007e50e0: lhu $v0, 0xd96($s4)
    a0 = s2;                                                    // 0x007e50e4: move $a0, $s2
    v0 = v0 | 1;                                                // 0x007e50e8: ori $v0, $v0, 1
    *(uint16_t*)((s4) + 0xd96) = v0;                            // 0x007e50ec: sh $v0, 0xd96($s4)
    *(uint8_t*)((s4) + 0xda6) = s3;                             // 0x007e50f0: sb $s3, 0xda6($s4)
    func_001afb80();  // 1afb80                                 // 0x007e50f4: jal 0x1afb80
    *(uint8_t*)((s4) + 0xda7) = s1;                             // 0x007e50f8: sb $s1, 0xda7($s4)
    v1 = 1;                                                     // 0x007e50fc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x7e514c;                          // 0x007e5100: bne $v0, $v1, 0x7e514c
    at = 0x39 << 16;                                            // 0x007e5104: lui $at, 0x39
    v0 = 0x39 << 16;                                            // 0x007e5108: lui $v0, 0x39
    v1 = g_0038ae0e;  // Global at 0x0038ae0e                   // 0x007e510c: lhu $v1, -0x51f2($at)
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x007e5110: addiu $v0, $v0, 0x7b46
    v0 = v0 + s0;                                               // 0x007e5114: addu $v0, $v0, $s0
    a0 = 0xa;                                                   // 0x007e5118: addiu $a0, $zero, 0xa
    v1 = v1 + 1;                                                // 0x007e511c: addiu $v1, $v1, 1
    at = 0x39 << 16;                                            // 0x007e5120: lui $at, 0x39
    g_0038ae0e = v1;  // Global at 0x0038ae0e                   // 0x007e5124: sh $v1, -0x51f2($at)
    a1 = *(uint16_t*)(v0);                                      // 0x007e5128: lhu $a1, 0($v0)
    v1 = *(uint8_t*)((s4) + 0xbb0);                             // 0x007e512c: lbu $v1, 0xbb0($s4)
    v0 = *(uint16_t*)((s4) + 0xbc8);                            // 0x007e5130: lhu $v0, 0xbc8($s4)
    v1 = v1 & 0xf;                                              // 0x007e5134: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x007e5138: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x007e513c: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x007e5140: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x007e5144: jal 0x34ecb0
    a2 = v0 & 0xffff;                                           // 0x007e5148: andi $a2, $v0, 0xffff
label_0x7e514c:
    s2 = 1;                                                     // 0x007e514c: addiu $s2, $zero, 1
label_0x7e5150:
    v0 = s2;                                                    // 0x007e5150: move $v0, $s2
label_0x7e5154:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007e5154: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e5158: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e515c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e5160: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e5164: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e5168: lq $s0, 0($sp)
    return;                                                     // 0x007e516c: jr $ra
    sp = sp + 0x60;                                             // 0x007e5170: addiu $sp, $sp, 0x60
}