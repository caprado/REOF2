void func_0068bf70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x0068bf70: move $a3, $a0
    v1 = 0x39 << 16;                                            // 0x0068bf74: lui $v1, 0x39
    a0 = a1 & 0xff;                                             // 0x0068bf78: andi $a0, $a1, 0xff
    sp = sp + -0x20;                                            // 0x0068bf7c: addiu $sp, $sp, -0x20
    a0 = a0 & 0x1f;                                             // 0x0068bf80: andi $a0, $a0, 0x1f
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0068bf84: addiu $v1, $v1, 0x6e10
    a0 = a0 << 6;                                               // 0x0068bf88: sll $a0, $a0, 6
    a1 = v1 + a0;                                               // 0x0068bf8c: addu $a1, $v1, $a0
    if (a1 == 0) goto label_0x68c1d8;                           // 0x0068bf90: beqz $a1, 0x68c1d8
    *(uint64_t*)(sp) = ra;                                      // 0x0068bf94: sd $ra, 0($sp)
    v1 = *(int8_t*)(a1);                                        // 0x0068bf98: lb $v1, 0($a1)
    if (v1 != 0) goto label_0x68bfb0;                           // 0x0068bf9c: bnez $v1, 0x68bfb0
    a0 = sp + 0x10;                                             // 0x0068bfa0: addiu $a0, $sp, 0x10
    goto label_0x68c1dc;                                        // 0x0068bfa4: b 0x68c1dc
    ra = *(int64_t*)(sp);                                       // 0x0068bfa8: ld $ra, 0($sp)
    a0 = sp + 0x10;                                             // 0x0068bfac: addiu $a0, $sp, 0x10
label_0x68bfb0:
    func_006889f0();  // 6889f0                                 // 0x0068bfb0: jal 0x6889f0
    /* nop */                                                   // 0x0068bfb4: nop 
    a2 = *(int8_t*)((a1) + 0x1d);                               // 0x0068bfb8: lb $a2, 0x1d($a1)
    v1 = 0x4248 << 16;                                          // 0x0068bfbc: lui $v1, 0x4248
    a0 = *(int8_t*)((a1) + 0x1f);                               // 0x0068bfc0: lb $a0, 0x1f($a1)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0068bfc4: mtc1 $v1, $f3
    v1 = *(uint16_t*)((a3) + 0x92);                             // 0x0068bfc8: lhu $v1, 0x92($a3)
    FPU_F2 = a2;  // move to FPU (bit copy)                     // 0x0068bfcc: mtc1 $a2, $f2
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0068bfd0: mtc1 $a0, $f0
    a1 = 0x3f00 << 16;                                          // 0x0068bfd4: lui $a1, 0x3f00
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0068bfd8: cvt.s.w $f2, $f2
    a0 = v1 + 0x2000;                                           // 0x0068bfdc: addiu $a0, $v1, 0x2000
    v1 = a0 >> 0xe;                                             // 0x0068bfe0: sra $v1, $a0, 0xe
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0068bfe4: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x0068bfe8: mul.s $f2, $f3, $f2
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0068bfec: mtc1 $a1, $f1
    /* nop */                                                   // 0x0068bff0: nop 
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x0068bff4: mul.s $f0, $f3, $f0
    FPU_F5 = FPU_F1 * FPU_F2;                                   // 0x0068bff8: mul.s $f5, $f1, $f2
    if (a0 >= 0) goto label_0x68c00c;                           // 0x0068bffc: bgez $a0, 0x68c00c
    FPU_F4 = FPU_F1 * FPU_F0;                                   // 0x0068c000: mul.s $f4, $f1, $f0
    v1 = a0 + 0x3fff;                                           // 0x0068c004: addiu $v1, $a0, 0x3fff
    v1 = v1 >> 0xe;                                             // 0x0068c008: sra $v1, $v1, 0xe
label_0x68c00c:
    v1 = v1 & 3;                                                // 0x0068c00c: andi $v1, $v1, 3
    a1 = 1;                                                     // 0x0068c010: addiu $a1, $zero, 1
    a0 = a1 << v1;                                              // 0x0068c014: sllv $a0, $a1, $v1
    v1 = 4;                                                     // 0x0068c018: addiu $v1, $zero, 4
    a0 = a0 & 0xff;                                             // 0x0068c01c: andi $a0, $a0, 0xff
    if (a0 == v1) goto label_0x68c178;                          // 0x0068c020: beq $a0, $v1, 0x68c178
    /* nop */                                                   // 0x0068c024: nop 
    if (a0 == a1) goto label_0x68c11c;                          // 0x0068c028: beq $a0, $a1, 0x68c11c
    v1 = 0x4248 << 16;                                          // 0x0068c02c: lui $v1, 0x4248
    v1 = 8;                                                     // 0x0068c030: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x68c0b8;                          // 0x0068c034: beq $a0, $v1, 0x68c0b8
    v1 = 0x4248 << 16;                                          // 0x0068c038: lui $v1, 0x4248
    v1 = 2;                                                     // 0x0068c03c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x68c054;                          // 0x0068c040: beq $a0, $v1, 0x68c054
    v1 = 0x4248 << 16;                                          // 0x0068c044: lui $v1, 0x4248
    goto label_0x68c1d8;                                        // 0x0068c048: b 0x68c1d8
    /* nop */                                                   // 0x0068c04c: nop 
    v1 = 0x4248 << 16;                                          // 0x0068c050: lui $v1, 0x4248
label_0x68c054:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068c054: mtc1 $v1, $f0
    FPU_F1 = *(float*)((sp) + 0x10);  // Load float             // 0x0068c058: lwc1 $f1, 0x10($sp)
    FPU_F0 = FPU_F0 + FPU_F5;                                   // 0x0068c05c: add.s $f0, $f0, $f5
    v1 = 0x41a0 << 16;                                          // 0x0068c060: lui $v1, 0x41a0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0068c064: mtc1 $v1, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0068c068: sub.s $f0, $f1, $f0
    *(float*)((a3) + 0xabc) = FPU_F0;  // Store float           // 0x0068c06c: swc1 $f0, 0xabc($a3)
    FPU_F1 = *(float*)((sp) + 0x18);  // Load float             // 0x0068c070: lwc1 $f1, 0x18($sp)
    FPU_F0 = *(float*)((a3) + 0x40);  // Load float             // 0x0068c074: lwc1 $f0, 0x40($a3)
    FPU_F3 = FPU_F1 - FPU_F4;                                   // 0x0068c078: sub.s $f3, $f1, $f4
    FPU_F1 = FPU_F1 + FPU_F4;                                   // 0x0068c07c: add.s $f1, $f1, $f4
    FPU_F3 = FPU_F2 + FPU_F3;                                   // 0x0068c080: add.s $f3, $f2, $f3
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x0068c084: c.lt.s $f0, $f3
    if (!FPU_cond) goto label_0x68c094;                         // 0x0068c088: bc1f 0x68c094
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0068c08c: sub.s $f1, $f1, $f2
    *(float*)((a3) + 0xac4) = FPU_F3;  // Store float           // 0x0068c090: swc1 $f3, 0xac4($a3)
label_0x68c094:
    FPU_F0 = *(float*)((a3) + 0x40);  // Load float             // 0x0068c094: lwc1 $f0, 0x40($a3)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0068c098: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x68c0ac;                          // 0x0068c09c: bc1t 0x68c0ac
    v1 = 0x4000;                                                // 0x0068c0a0: addiu $v1, $zero, 0x4000
    *(float*)((a3) + 0xac4) = FPU_F1;  // Store float           // 0x0068c0a4: swc1 $f1, 0xac4($a3)
    v1 = 0x4000;                                                // 0x0068c0a8: addiu $v1, $zero, 0x4000
label_0x68c0ac:
    goto label_0x68c1d8;                                        // 0x0068c0ac: b 0x68c1d8
    *(uint32_t*)((a3) + 0xac8) = v1;                            // 0x0068c0b0: sw $v1, 0xac8($a3)
    v1 = 0x4248 << 16;                                          // 0x0068c0b4: lui $v1, 0x4248
label_0x68c0b8:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068c0b8: mtc1 $v1, $f0
    FPU_F1 = *(float*)((sp) + 0x10);  // Load float             // 0x0068c0bc: lwc1 $f1, 0x10($sp)
    FPU_F0 = FPU_F0 + FPU_F5;                                   // 0x0068c0c0: add.s $f0, $f0, $f5
    v1 = 0x41a0 << 16;                                          // 0x0068c0c4: lui $v1, 0x41a0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0068c0c8: mtc1 $v1, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0068c0cc: add.s $f0, $f1, $f0
    *(float*)((a3) + 0xabc) = FPU_F0;  // Store float           // 0x0068c0d0: swc1 $f0, 0xabc($a3)
    FPU_F1 = *(float*)((sp) + 0x18);  // Load float             // 0x0068c0d4: lwc1 $f1, 0x18($sp)
    FPU_F0 = *(float*)((a3) + 0x40);  // Load float             // 0x0068c0d8: lwc1 $f0, 0x40($a3)
    FPU_F3 = FPU_F1 - FPU_F4;                                   // 0x0068c0dc: sub.s $f3, $f1, $f4
    FPU_F1 = FPU_F1 + FPU_F4;                                   // 0x0068c0e0: add.s $f1, $f1, $f4
    FPU_F3 = FPU_F2 + FPU_F3;                                   // 0x0068c0e4: add.s $f3, $f2, $f3
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x0068c0e8: c.lt.s $f0, $f3
    if (!FPU_cond) goto label_0x68c0f8;                         // 0x0068c0ec: bc1f 0x68c0f8
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0068c0f0: sub.s $f1, $f1, $f2
    *(float*)((a3) + 0xac4) = FPU_F3;  // Store float           // 0x0068c0f4: swc1 $f3, 0xac4($a3)
label_0x68c0f8:
    FPU_F0 = *(float*)((a3) + 0x40);  // Load float             // 0x0068c0f8: lwc1 $f0, 0x40($a3)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0068c0fc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x68c110;                          // 0x0068c100: bc1t 0x68c110
    v1 = 0 | 0xc000;                                            // 0x0068c104: ori $v1, $zero, 0xc000
    *(float*)((a3) + 0xac4) = FPU_F1;  // Store float           // 0x0068c108: swc1 $f1, 0xac4($a3)
    v1 = 0 | 0xc000;                                            // 0x0068c10c: ori $v1, $zero, 0xc000
label_0x68c110:
    goto label_0x68c1d8;                                        // 0x0068c110: b 0x68c1d8
    *(uint32_t*)((a3) + 0xac8) = v1;                            // 0x0068c114: sw $v1, 0xac8($a3)
    v1 = 0x4248 << 16;                                          // 0x0068c118: lui $v1, 0x4248
label_0x68c11c:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068c11c: mtc1 $v1, $f0
    FPU_F1 = *(float*)((sp) + 0x18);  // Load float             // 0x0068c120: lwc1 $f1, 0x18($sp)
    FPU_F0 = FPU_F0 + FPU_F4;                                   // 0x0068c124: add.s $f0, $f0, $f4
    v1 = 0x41a0 << 16;                                          // 0x0068c128: lui $v1, 0x41a0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0068c12c: mtc1 $v1, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0068c130: sub.s $f0, $f1, $f0
    *(float*)((a3) + 0xac4) = FPU_F0;  // Store float           // 0x0068c134: swc1 $f0, 0xac4($a3)
    FPU_F1 = *(float*)((sp) + 0x10);  // Load float             // 0x0068c138: lwc1 $f1, 0x10($sp)
    FPU_F0 = *(float*)((a3) + 0x38);  // Load float             // 0x0068c13c: lwc1 $f0, 0x38($a3)
    FPU_F3 = FPU_F1 - FPU_F5;                                   // 0x0068c140: sub.s $f3, $f1, $f5
    FPU_F1 = FPU_F1 + FPU_F5;                                   // 0x0068c144: add.s $f1, $f1, $f5
    FPU_F3 = FPU_F2 + FPU_F3;                                   // 0x0068c148: add.s $f3, $f2, $f3
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x0068c14c: c.lt.s $f0, $f3
    if (!FPU_cond) goto label_0x68c15c;                         // 0x0068c150: bc1f 0x68c15c
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0068c154: sub.s $f1, $f1, $f2
    *(float*)((a3) + 0xabc) = FPU_F3;  // Store float           // 0x0068c158: swc1 $f3, 0xabc($a3)
label_0x68c15c:
    FPU_F0 = *(float*)((a3) + 0x38);  // Load float             // 0x0068c15c: lwc1 $f0, 0x38($a3)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0068c160: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x68c170;                          // 0x0068c164: bc1t 0x68c170
    /* nop */                                                   // 0x0068c168: nop 
    *(float*)((a3) + 0xabc) = FPU_F1;  // Store float           // 0x0068c16c: swc1 $f1, 0xabc($a3)
label_0x68c170:
    goto label_0x68c1d8;                                        // 0x0068c170: b 0x68c1d8
    *(uint32_t*)((a3) + 0xac8) = 0;                             // 0x0068c174: sw $zero, 0xac8($a3)
label_0x68c178:
    v1 = 0x4248 << 16;                                          // 0x0068c178: lui $v1, 0x4248
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068c17c: mtc1 $v1, $f0
    FPU_F1 = *(float*)((sp) + 0x18);  // Load float             // 0x0068c180: lwc1 $f1, 0x18($sp)
    FPU_F0 = FPU_F0 + FPU_F4;                                   // 0x0068c184: add.s $f0, $f0, $f4
    v1 = 0x41a0 << 16;                                          // 0x0068c188: lui $v1, 0x41a0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0068c18c: mtc1 $v1, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0068c190: add.s $f0, $f1, $f0
    *(float*)((a3) + 0xac4) = FPU_F0;  // Store float           // 0x0068c194: swc1 $f0, 0xac4($a3)
    FPU_F1 = *(float*)((sp) + 0x10);  // Load float             // 0x0068c198: lwc1 $f1, 0x10($sp)
    FPU_F0 = *(float*)((a3) + 0x38);  // Load float             // 0x0068c19c: lwc1 $f0, 0x38($a3)
    FPU_F3 = FPU_F1 - FPU_F5;                                   // 0x0068c1a0: sub.s $f3, $f1, $f5
    FPU_F1 = FPU_F1 + FPU_F5;                                   // 0x0068c1a4: add.s $f1, $f1, $f5
    FPU_F3 = FPU_F2 + FPU_F3;                                   // 0x0068c1a8: add.s $f3, $f2, $f3
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x0068c1ac: c.lt.s $f0, $f3
    if (!FPU_cond) goto label_0x68c1bc;                         // 0x0068c1b0: bc1f 0x68c1bc
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0068c1b4: sub.s $f1, $f1, $f2
    *(float*)((a3) + 0xabc) = FPU_F3;  // Store float           // 0x0068c1b8: swc1 $f3, 0xabc($a3)
label_0x68c1bc:
    FPU_F0 = *(float*)((a3) + 0x38);  // Load float             // 0x0068c1bc: lwc1 $f0, 0x38($a3)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0068c1c0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x68c1d4;                          // 0x0068c1c4: bc1t 0x68c1d4
    v1 = 0 | 0x8000;                                            // 0x0068c1c8: ori $v1, $zero, 0x8000
    *(float*)((a3) + 0xabc) = FPU_F1;  // Store float           // 0x0068c1cc: swc1 $f1, 0xabc($a3)
    v1 = 0 | 0x8000;                                            // 0x0068c1d0: ori $v1, $zero, 0x8000
label_0x68c1d4:
    *(uint32_t*)((a3) + 0xac8) = v1;                            // 0x0068c1d4: sw $v1, 0xac8($a3)
label_0x68c1d8:
    ra = *(int64_t*)(sp);                                       // 0x0068c1d8: ld $ra, 0($sp)
label_0x68c1dc:
    return;                                                     // 0x0068c1dc: jr $ra
    sp = sp + 0x20;                                             // 0x0068c1e0: addiu $sp, $sp, 0x20
}