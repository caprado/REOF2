void func_005ef240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ef240: addiu $sp, $sp, -0x20
    a1 = 0xf;                                                   // 0x005ef244: addiu $a1, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ef248: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005ef24c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005ef250: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005ef254: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005ef258: sb $v1, 0x32($a0)
    a1 = 1;                                                     // 0x005ef25c: addiu $a1, $zero, 1
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ef260: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x005ef264: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005ef268: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005ef26c: sb $zero, 0xbbd($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ef270: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5ef310;                          // 0x005ef274: beq $v1, $a1, 0x5ef310
    s0 = a0;                                                    // 0x005ef278: move $s0, $a0
    if (v1 == 0) goto label_0x5ef28c;                           // 0x005ef27c: beqz $v1, 0x5ef28c
    /* nop */                                                   // 0x005ef280: nop 
    goto label_0x5ef348;                                        // 0x005ef284: b 0x5ef348
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ef288: ld $ra, 0x10($sp)
label_0x5ef28c:
    v1 = v1 + 1;                                                // 0x005ef28c: addiu $v1, $v1, 1
    v0 = 0x76 << 16;                                            // 0x005ef290: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005ef294: sb $v1, 0xa($s0)
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005ef298: addiu $v0, $v0, 0x654
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x005ef29c: sb $a1, 1($s0)
    a0 = 2;                                                     // 0x005ef2a0: addiu $a0, $zero, 2
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ef2a4: lbu $a1, 0xbb0($s0)
    a2 = s0;                                                    // 0x005ef2a8: move $a2, $s0
    v1 = a1 << 1;                                               // 0x005ef2ac: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005ef2b0: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005ef2b4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005ef2b8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005ef2bc: lbu $v0, 0($v0)
    v0 = v0 + -0x10;                                            // 0x005ef2c0: addiu $v0, $v0, -0x10
    func_00550690();  // 550690                                 // 0x005ef2c4: jal 0x550690
    a1 = v0 & 0xff;                                             // 0x005ef2c8: andi $a1, $v0, 0xff
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x005ef2cc: lw $v1, 0xac8($s0)
    v0 = 0x1e;                                                  // 0x005ef2d0: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x005ef2d4: move $a0, $s0
    a1 = 1;                                                     // 0x005ef2d8: addiu $a1, $zero, 1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005ef2dc: sh $v1, 0x92($s0)
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x005ef2e0: lwc1 $f2, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x005ef2e4: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x005ef2e8: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005ef2ec: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005ef2f0: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005ef2f4: swc1 $f0, 0x40($s0)
    func_005f0d10();  // 5f0d10                                 // 0x005ef2f8: jal 0x5f0d10
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005ef2fc: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x005ef300: jal 0x55efb0
    a0 = s0;                                                    // 0x005ef304: move $a0, $s0
    goto label_0x5ef344;                                        // 0x005ef308: b 0x5ef344
    /* nop */                                                   // 0x005ef30c: nop 
label_0x5ef310:
    v0 = 0x3f80 << 16;                                          // 0x005ef310: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ef314: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ef318: jal 0x55eb00
    /* nop */                                                   // 0x005ef31c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005ef320: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005ef324: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005ef328: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ef32c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ef330: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5ef344;                            // 0x005ef334: bgtz $v1, 0x5ef344
    a0 = s0;                                                    // 0x005ef338: move $a0, $s0
    func_005f05b0();  // 5f05b0                                 // 0x005ef33c: jal 0x5f05b0
    /* nop */                                                   // 0x005ef340: nop 
label_0x5ef344:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ef344: ld $ra, 0x10($sp)
label_0x5ef348:
    s0 = *(vec128_t*)(sp);                                      // 0x005ef348: lq $s0, 0($sp)
    return;                                                     // 0x005ef34c: jr $ra
    sp = sp + 0x20;                                             // 0x005ef350: addiu $sp, $sp, 0x20
}