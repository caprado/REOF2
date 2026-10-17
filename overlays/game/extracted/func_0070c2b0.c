void func_0070c2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070c2b0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x0070c2b4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070c2b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070c2bc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070c2c0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x70c35c;                          // 0x0070c2c4: beq $a1, $v1, 0x70c35c
    s0 = a0;                                                    // 0x0070c2c8: move $s0, $a0
    v1 = 1;                                                     // 0x0070c2cc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x70c32c;                          // 0x0070c2d0: beq $a1, $v1, 0x70c32c
    /* nop */                                                   // 0x0070c2d4: nop 
    if (a1 == 0) goto label_0x70c2e8;                           // 0x0070c2d8: beqz $a1, 0x70c2e8
    /* nop */                                                   // 0x0070c2dc: nop 
    goto label_0x70c3a0;                                        // 0x0070c2e0: b 0x70c3a0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070c2e4: ld $ra, 0x10($sp)
label_0x70c2e8:
    v0 = a1 + 1;                                                // 0x0070c2e8: addiu $v0, $a1, 1
    a2 = 8;                                                     // 0x0070c2ec: addiu $a2, $zero, 8
    a1 = 0;                                                     // 0x0070c2f0: move $a1, $zero
    func_0070e6d0();  // 70e6d0                                 // 0x0070c2f4: jal 0x70e6d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070c2f8: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070c2fc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070c300: move $a0, $s0
    a1 = 0x29;                                                  // 0x0070c304: addiu $a1, $zero, 0x29
    func_0070e4b0();  // 70e4b0                                 // 0x0070c308: jal 0x70e4b0
    a2 = 4;                                                     // 0x0070c30c: addiu $a2, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070c310: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070c314: move $a0, $s0
    a1 = 0x29;                                                  // 0x0070c318: addiu $a1, $zero, 0x29
    func_0070e4b0();  // 70e4b0                                 // 0x0070c31c: jal 0x70e4b0
    a2 = 5;                                                     // 0x0070c320: addiu $a2, $zero, 5
    goto label_0x70c39c;                                        // 0x0070c324: b 0x70c39c
    /* nop */                                                   // 0x0070c328: nop 
label_0x70c32c:
    v0 = 0x3f80 << 16;                                          // 0x0070c32c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070c330: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070c334: jal 0x70e890
    /* nop */                                                   // 0x0070c338: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070c33c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070c340: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x70c39c;                           // 0x0070c344: blez $v1, 0x70c39c
    /* nop */                                                   // 0x0070c348: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0070c34c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0070c350: addiu $v1, $v1, 1
    goto label_0x70c39c;                                        // 0x0070c354: b 0x70c39c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0070c358: sb $v1, 0xa($s0)
label_0x70c35c:
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0070c35c: lh $v0, 0x92($s0)
    a1 = 0;                                                     // 0x0070c360: move $a1, $zero
    a2 = 0;                                                     // 0x0070c364: move $a2, $zero
    v0 = v0 + -0x8000;                                          // 0x0070c368: addiu $v0, $v0, -0x8000
    func_0070e6d0();  // 70e6d0                                 // 0x0070c36c: jal 0x70e6d0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0070c370: sh $v0, 0x92($s0)
    func_0070f9b0();  // 70f9b0                                 // 0x0070c374: jal 0x70f9b0
    a0 = s0;                                                    // 0x0070c378: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070c37c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070c380: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x70c39c;                           // 0x0070c384: bnez $v1, 0x70c39c
    /* nop */                                                   // 0x0070c388: nop 
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x0070c38c: lbu $a2, 0xb($s0)
    a0 = s0;                                                    // 0x0070c390: move $a0, $s0
    func_0070de40();  // 70de40                                 // 0x0070c394: jal 0x70de40
    a1 = 1;                                                     // 0x0070c398: addiu $a1, $zero, 1
label_0x70c39c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070c39c: ld $ra, 0x10($sp)
label_0x70c3a0:
    s0 = *(vec128_t*)(sp);                                      // 0x0070c3a0: lq $s0, 0($sp)
    return;                                                     // 0x0070c3a4: jr $ra
    sp = sp + 0x20;                                             // 0x0070c3a8: addiu $sp, $sp, 0x20
}