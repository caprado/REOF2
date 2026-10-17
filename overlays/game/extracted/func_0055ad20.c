void func_0055ad20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055ad20: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x0055ad24: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055ad28: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055ad2c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055ad30: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0055ad34: move $s1, $a0
    a0 = *(int8_t*)((a0) + 4);                                  // 0x0055ad38: lb $a0, 4($a0)
    if (a0 == v1) goto label_0x55af2c;                          // 0x0055ad3c: beq $a0, $v1, 0x55af2c
    s0 = s1 + 0x60;                                             // 0x0055ad40: addiu $s0, $s1, 0x60
    v1 = 1;                                                     // 0x0055ad44: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55ad8c;                          // 0x0055ad48: beq $a0, $v1, 0x55ad8c
    /* nop */                                                   // 0x0055ad4c: nop 
    if (a0 == 0) goto label_0x55ad60;                           // 0x0055ad50: beqz $a0, 0x55ad60
    v1 = a0 + 1;                                                // 0x0055ad54: addiu $v1, $a0, 1
    goto label_0x55af44;                                        // 0x0055ad58: b 0x55af44
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055ad5c: ld $ra, 0x20($sp)
label_0x55ad60:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055ad60: sb $v1, 4($s1)
    a0 = 0x47 << 16;                                            // 0x0055ad64: lui $a0, 0x47
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x0055ad68: lw $a1, 0xc($s0)
    a0 = 0x004776e0;  // a0 + 0x76e0                            // 0x0055ad6c: addiu $a0, $a0, 0x76e0
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0055ad70: lw $v1, 0x10($s0)
    a1 = a1 << 6;                                               // 0x0055ad74: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x0055ad78: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x0055ad7c: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x0055ad80: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x0055ad84: lh $v1, 0($v1)
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x0055ad88: sw $v1, 0x18($s0)
label_0x55ad8c:
    a0 = *(int32_t*)(s0);                                       // 0x0055ad8c: lw $a0, 0($s0)
    a1 = 0x49 << 16;                                            // 0x0055ad90: lui $a1, 0x49
    v1 = 1;                                                     // 0x0055ad94: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x0055ad98: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x0055ad9c: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x0055ada0: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x0055ada4: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x0055ada8: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x0055adac: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0055adb0: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x0055adb4: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x55ade4;                           // 0x0055adb8: beqz $v1, 0x55ade4
    /* nop */                                                   // 0x0055adbc: nop 
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x0055adc0: lw $a1, 0xc($s0)
    a0 = 0x47 << 16;                                            // 0x0055adc4: lui $a0, 0x47
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0055adc8: lw $v1, 0x10($s0)
    a0 = 0x004776e0;  // a0 + 0x76e0                            // 0x0055adcc: addiu $a0, $a0, 0x76e0
    a1 = a1 << 6;                                               // 0x0055add0: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x0055add4: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x0055add8: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x0055addc: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = 0;                                       // 0x0055ade0: sh $zero, 0($v1)
label_0x55ade4:
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x0055ade4: lw $a1, 0xc($s0)
    a0 = 0x47 << 16;                                            // 0x0055ade8: lui $a0, 0x47
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0055adec: lw $v1, 0x10($s0)
    a0 = 0x004776e0;  // a0 + 0x76e0                            // 0x0055adf0: addiu $a0, $a0, 0x76e0
    a1 = a1 << 6;                                               // 0x0055adf4: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x0055adf8: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x0055adfc: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x0055ae00: addu $v1, $v1, $a0
    a0 = *(int16_t*)(v1);                                       // 0x0055ae04: lh $a0, 0($v1)
    if (a0 > 0) goto label_0x55ae8c;                            // 0x0055ae08: bgtz $a0, 0x55ae8c
    /* nop */                                                   // 0x0055ae0c: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x0055ae10: lb $v1, 4($s1)
    v0 = 0x71 << 16;                                            // 0x0055ae14: lui $v0, 0x71
    a0 = 0x71 << 16;                                            // 0x0055ae18: lui $a0, 0x71
    v0 = 0x007178e0;  // v0 + 0x78e0                            // 0x0055ae1c: addiu $v0, $v0, 0x78e0
    a0 = 0x007178b0;  // a0 + 0x78b0                            // 0x0055ae20: addiu $a0, $a0, 0x78b0
    v1 = v1 + 1;                                                // 0x0055ae24: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055ae28: sb $v1, 4($s1)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x0055ae2c: lw $a2, 4($s0)
    a1 = a2 << 1;                                               // 0x0055ae30: sll $a1, $a2, 1
    v1 = a2 << 2;                                               // 0x0055ae34: sll $v1, $a2, 2
    a1 = a1 + a2;                                               // 0x0055ae38: addu $a1, $a1, $a2
    v0 = v0 + v1;                                               // 0x0055ae3c: addu $v0, $v0, $v1
    v1 = a1 << 2;                                               // 0x0055ae40: sll $v1, $a1, 2
    a1 = *(int32_t*)(v0);                                       // 0x0055ae44: lw $a1, 0($v0)
    func_001b8170();  // 1b8170                                 // 0x0055ae48: jal 0x1b8170
    a0 = a0 + v1;                                               // 0x0055ae4c: addu $a0, $a0, $v1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0055ae50: lw $a0, 4($s0)
    v0 = 0x3f80 << 16;                                          // 0x0055ae54: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055ae58: mtc1 $v0, $f12
    v1 = 0x71 << 16;                                            // 0x0055ae5c: lui $v1, 0x71
    v1 = 0x007178b0;  // v1 + 0x78b0                            // 0x0055ae60: addiu $v1, $v1, 0x78b0
    a1 = 0x4000;                                                // 0x0055ae64: addiu $a1, $zero, 0x4000
    a3 = 1;                                                     // 0x0055ae68: addiu $a3, $zero, 1
    v0 = a0 << 1;                                               // 0x0055ae6c: sll $v0, $a0, 1
    a2 = a0 + 4;                                                // 0x0055ae70: addiu $a2, $a0, 4
    v0 = v0 + a0;                                               // 0x0055ae74: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x0055ae78: sll $v0, $v0, 2
    func_005b2c80();  // 5b2c80                                 // 0x0055ae7c: jal 0x5b2c80
    a0 = v1 + v0;                                               // 0x0055ae80: addu $a0, $v1, $v0
    goto label_0x55af40;                                        // 0x0055ae84: b 0x55af40
    /* nop */                                                   // 0x0055ae88: nop 
label_0x55ae8c:
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x0055ae8c: lw $v1, 0x18($s0)
    if (v1 == a0) goto label_0x55af00;                          // 0x0055ae90: beq $v1, $a0, 0x55af00
    /* nop */                                                   // 0x0055ae94: nop 
    a2 = *(int32_t*)((s0) + 4);                                 // 0x0055ae98: lw $a2, 4($s0)
    v0 = 0x71 << 16;                                            // 0x0055ae9c: lui $v0, 0x71
    a0 = 0x71 << 16;                                            // 0x0055aea0: lui $a0, 0x71
    v0 = 0x007178f0;  // v0 + 0x78f0                            // 0x0055aea4: addiu $v0, $v0, 0x78f0
    a0 = 0x007178b0;  // a0 + 0x78b0                            // 0x0055aea8: addiu $a0, $a0, 0x78b0
    a1 = a2 << 1;                                               // 0x0055aeac: sll $a1, $a2, 1
    v1 = a2 << 2;                                               // 0x0055aeb0: sll $v1, $a2, 2
    a1 = a1 + a2;                                               // 0x0055aeb4: addu $a1, $a1, $a2
    v0 = v0 + v1;                                               // 0x0055aeb8: addu $v0, $v0, $v1
    v1 = a1 << 2;                                               // 0x0055aebc: sll $v1, $a1, 2
    a1 = *(int32_t*)(v0);                                       // 0x0055aec0: lw $a1, 0($v0)
    func_001b8170();  // 1b8170                                 // 0x0055aec4: jal 0x1b8170
    a0 = a0 + v1;                                               // 0x0055aec8: addu $a0, $a0, $v1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0055aecc: lw $a0, 4($s0)
    v0 = 0x3f80 << 16;                                          // 0x0055aed0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055aed4: mtc1 $v0, $f12
    v1 = 0x71 << 16;                                            // 0x0055aed8: lui $v1, 0x71
    v1 = 0x007178b0;  // v1 + 0x78b0                            // 0x0055aedc: addiu $v1, $v1, 0x78b0
    a1 = 0x4000;                                                // 0x0055aee0: addiu $a1, $zero, 0x4000
    a3 = 0;                                                     // 0x0055aee4: move $a3, $zero
    v0 = a0 << 1;                                               // 0x0055aee8: sll $v0, $a0, 1
    a2 = a0 + 4;                                                // 0x0055aeec: addiu $a2, $a0, 4
    v0 = v0 + a0;                                               // 0x0055aef0: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x0055aef4: sll $v0, $v0, 2
    func_005b2c80();  // 5b2c80                                 // 0x0055aef8: jal 0x5b2c80
    a0 = v1 + v0;                                               // 0x0055aefc: addu $a0, $v1, $v0
label_0x55af00:
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x0055af00: lw $a1, 0xc($s0)
    a0 = 0x47 << 16;                                            // 0x0055af04: lui $a0, 0x47
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0055af08: lw $v1, 0x10($s0)
    a0 = 0x004776e0;  // a0 + 0x76e0                            // 0x0055af0c: addiu $a0, $a0, 0x76e0
    a1 = a1 << 6;                                               // 0x0055af10: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x0055af14: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x0055af18: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x0055af1c: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x0055af20: lh $v1, 0($v1)
    goto label_0x55af40;                                        // 0x0055af24: b 0x55af40
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x0055af28: sw $v1, 0x18($s0)
label_0x55af2c:
    a0 = *(int32_t*)(s0);                                       // 0x0055af2c: lw $a0, 0($s0)
    func_005433f0();  // 5433f0                                 // 0x0055af30: jal 0x5433f0
    a1 = 1;                                                     // 0x0055af34: addiu $a1, $zero, 1
    func_0058e1a0();  // 58e1a0                                 // 0x0055af38: jal 0x58e1a0
    a0 = s1;                                                    // 0x0055af3c: move $a0, $s1
label_0x55af40:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055af40: ld $ra, 0x20($sp)
label_0x55af44:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055af44: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055af48: lq $s0, 0($sp)
    return;                                                     // 0x0055af4c: jr $ra
    sp = sp + 0x30;                                             // 0x0055af50: addiu $sp, $sp, 0x30
}