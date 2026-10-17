void func_00673fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00673fc0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00673fc4: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00673fc8: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00673fcc: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00673fd0: sq $s5, 0x50($sp)
    s6 = 0;                                                     // 0x00673fd4: move $s6, $zero
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00673fd8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00673fdc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00673fe0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00673fe4: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x00673fe8: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00673fec: sq $s0, 0($sp)
    s1 = 0x48 << 16;                                            // 0x00673ff0: lui $s1, 0x48
    s3 = *(int32_t*)((a0) + 4);                                 // 0x00673ff4: lw $s3, 4($a0)
    s7 = *(uint16_t*)(a0);                                      // 0x00673ff8: lhu $s7, 0($a0)
    if (s3 != 0) goto label_0x67400c;                           // 0x00673ffc: bnez $s3, 0x67400c
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x00674000: addiu $s1, $s1, -0x42d0
    goto label_0x674134;                                        // 0x00674004: b 0x674134
    v0 = 0;                                                     // 0x00674008: move $v0, $zero
label_0x67400c:
    s0 = s7 & 0xffff;                                           // 0x0067400c: andi $s0, $s7, 0xffff
    v0 = (s0 < 0x12c) ? 1 : 0;                                  // 0x00674010: slti $v0, $s0, 0x12c
    if (v0 != 0) goto label_0x674028;                           // 0x00674014: bnez $v0, 0x674028
    v0 = 0;                                                     // 0x00674018: move $v0, $zero
    at = (s0 < 0x12f) ? 1 : 0;                                  // 0x0067401c: slti $at, $s0, 0x12f
    if (at != 0) goto label_0x674030;                           // 0x00674020: bnez $at, 0x674030
    s5 = 0;                                                     // 0x00674024: move $s5, $zero
label_0x674028:
    goto label_0x674138;                                        // 0x00674028: b 0x674138
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0067402c: ld $ra, 0x80($sp)
label_0x674030:
    goto label_0x674128;                                        // 0x00674030: b 0x674128
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00674034: lw $v0, -0x6124($gp)
label_0x674038:
    v0 = *(int8_t*)(s1);                                        // 0x00674038: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x67411c;                           // 0x0067403c: beqz $v0, 0x67411c
    /* nop */                                                   // 0x00674040: nop 
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00674044: lbu $v1, 0xbb0($s1)
    v0 = 7;                                                     // 0x00674048: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x67411c;                          // 0x0067404c: bne $v1, $v0, 0x67411c
    a2 = 0;                                                     // 0x00674050: move $a2, $zero
    a0 = 0x39 << 16;                                            // 0x00674054: lui $a0, 0x39
    v1 = 0x19d;                                                 // 0x00674058: addiu $v1, $zero, 0x19d
    a0 = 0x00397b40;  // a0 + 0x7b40                            // 0x0067405c: addiu $a0, $a0, 0x7b40
    v0 = s1 + a2;                                               // 0x00674060: addu $v0, $s1, $a2
label_0x674064:
    v0 = *(uint8_t*)((v0) + 0xc98);                             // 0x00674064: lbu $v0, 0xc98($v0)
    if (v0 == 0) goto label_0x6740a0;                           // 0x00674068: beqz $v0, 0x6740a0
    a1 = v0 & 0xff;                                             // 0x0067406c: andi $a1, $v0, 0xff
    v0 = a1 << 4;                                               // 0x00674070: sll $v0, $a1, 4
    v0 = v0 - a1;                                               // 0x00674074: subu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x00674078: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x0067407c: addu $v0, $a0, $v0
    v0 = *(uint16_t*)((v0) + 6);                                // 0x00674080: lhu $v0, 6($v0)
    if (v0 != v1) goto label_0x674094;                          // 0x00674084: bne $v0, $v1, 0x674094
    /* nop */                                                   // 0x00674088: nop 
    goto label_0x6740a0;                                        // 0x0067408c: b 0x6740a0
    s6 = 1;                                                     // 0x00674090: daddiu $s6, $zero, 1
label_0x674094:
    if (s0 != v0) goto label_0x6740a0;                          // 0x00674094: bne $s0, $v0, 0x6740a0
    /* nop */                                                   // 0x00674098: nop 
    s2 = s2 + 1;                                                // 0x0067409c: addiu $s2, $s2, 1
label_0x6740a0:
    a2 = a2 + 1;                                                // 0x006740a0: addiu $a2, $a2, 1
    v0 = (a2 < 0x20) ? 1 : 0;                                   // 0x006740a4: slti $v0, $a2, 0x20
    if (v0 != 0) goto label_0x674064;                           // 0x006740a8: bnez $v0, 0x674064
    v0 = s1 + a2;                                               // 0x006740ac: addu $v0, $s1, $a2
    v0 = s6 & 0xff;                                             // 0x006740b0: andi $v0, $s6, 0xff
    if (v0 == 0) goto label_0x67411c;                           // 0x006740b4: beqz $v0, 0x67411c
    at = (s2 < 3) ? 1 : 0;                                      // 0x006740b8: slti $at, $s2, 3
    if (at == 0) goto label_0x67411c;                           // 0x006740bc: beqz $at, 0x67411c
    v0 = s3 + s2;                                               // 0x006740c0: addu $v0, $s3, $s2
    at = (v0 < 4) ? 1 : 0;                                      // 0x006740c4: slti $at, $v0, 4
    if (at != 0) goto label_0x6740d8;                           // 0x006740c8: bnez $at, 0x6740d8
    /* nop */                                                   // 0x006740cc: nop 
    v0 = 3;                                                     // 0x006740d0: addiu $v0, $zero, 3
    s3 = v0 - s2;                                               // 0x006740d4: subu $s3, $v0, $s2
label_0x6740d8:
    goto label_0x674110;                                        // 0x006740d8: b 0x674110
    s4 = 0;                                                     // 0x006740dc: move $s4, $zero
label_0x6740e0:
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x006740e0: lbu $a0, 3($s1)
    a1 = s7;                                                    // 0x006740e4: move $a1, $s7
    func_005668e0();  // 5668e0                                 // 0x006740e8: jal 0x5668e0
    a2 = 1;                                                     // 0x006740ec: addiu $a2, $zero, 1
    if (v0 != 0) goto label_0x674100;                           // 0x006740f0: bnez $v0, 0x674100
    /* nop */                                                   // 0x006740f4: nop 
    goto label_0x674134;                                        // 0x006740f8: b 0x674134
    v0 = 0;                                                     // 0x006740fc: move $v0, $zero
label_0x674100:
    a1 = *(uint8_t*)((v0) + 2);                                 // 0x00674100: lbu $a1, 2($v0)
    func_005c6420();  // 5c6420                                 // 0x00674104: jal 0x5c6420
    a0 = s1;                                                    // 0x00674108: move $a0, $s1
    s4 = s4 + 1;                                                // 0x0067410c: addiu $s4, $s4, 1
label_0x674110:
    v0 = (s4 < s3) ? 1 : 0;                                     // 0x00674110: slt $v0, $s4, $s3
    if (v0 != 0) goto label_0x6740e0;                           // 0x00674114: bnez $v0, 0x6740e0
    /* nop */                                                   // 0x00674118: nop 
label_0x67411c:
    s5 = s5 + 1;                                                // 0x0067411c: addiu $s5, $s5, 1
    s1 = s1 + 0x1100;                                           // 0x00674120: addiu $s1, $s1, 0x1100
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00674124: lw $v0, -0x6124($gp)
label_0x674128:
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x00674128: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x674038;                           // 0x0067412c: bnez $v0, 0x674038
    v0 = 0;                                                     // 0x00674130: move $v0, $zero
label_0x674134:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00674134: ld $ra, 0x80($sp)
label_0x674138:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00674138: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0067413c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00674140: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00674144: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00674148: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0067414c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00674150: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00674154: lq $s0, 0($sp)
    return;                                                     // 0x00674158: jr $ra
    sp = sp + 0x90;                                             // 0x0067415c: addiu $sp, $sp, 0x90
}