void func_005f8a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f8a50: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x005f8a54: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f8a58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f8a5c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005f8a60: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5f8bd0;                          // 0x005f8a64: beq $a1, $v1, 0x5f8bd0
    s0 = a0;                                                    // 0x005f8a68: move $s0, $a0
    v1 = 0xa;                                                   // 0x005f8a6c: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x5f8bd0;                          // 0x005f8a70: beq $a1, $v1, 0x5f8bd0
    v1 = 1;                                                     // 0x005f8a74: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5f8af4;                          // 0x005f8a78: beq $a1, $v1, 0x5f8af4
    /* nop */                                                   // 0x005f8a7c: nop 
    if (a1 == 0) goto label_0x5f8a90;                           // 0x005f8a80: beqz $a1, 0x5f8a90
    /* nop */                                                   // 0x005f8a84: nop 
    goto label_0x5f8bdc;                                        // 0x005f8a88: b 0x5f8bdc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f8a8c: ld $ra, 0x10($sp)
label_0x5f8a90:
    v0 = a1 + 1;                                                // 0x005f8a90: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f8a94: mtc1 $zero, $f12
    a1 = 6;                                                     // 0x005f8a98: addiu $a1, $zero, 6
    func_005fea40();  // 5fea40                                 // 0x005f8a9c: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005f8aa0: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005f8aa4: jal 0x55efb0
    a0 = s0;                                                    // 0x005f8aa8: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005f8aac: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x005f8ab0: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5f8ac8;                          // 0x005f8ab4: bne $v0, $a1, 0x5f8ac8
    /* nop */                                                   // 0x005f8ab8: nop 
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005f8abc: lbu $v0, 0xbfd($s0)
    if (v0 == a1) goto label_0x5f8ae0;                          // 0x005f8ac0: beq $v0, $a1, 0x5f8ae0
    /* nop */                                                   // 0x005f8ac4: nop 
label_0x5f8ac8:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005f8ac8: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x005f8acc: move $a0, $s0
    func_00615370();  // 615370                                 // 0x005f8ad0: jal 0x615370
    a1 = 0;                                                     // 0x005f8ad4: move $a1, $zero
    goto label_0x5f8bd8;                                        // 0x005f8ad8: b 0x5f8bd8
    /* nop */                                                   // 0x005f8adc: nop 
label_0x5f8ae0:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005f8ae0: lb $a2, 0xbb5($s0)
    func_00615370();  // 615370                                 // 0x005f8ae4: jal 0x615370
    a0 = s0;                                                    // 0x005f8ae8: move $a0, $s0
    goto label_0x5f8bd8;                                        // 0x005f8aec: b 0x5f8bd8
    /* nop */                                                   // 0x005f8af0: nop 
label_0x5f8af4:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005f8af4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005f8af8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005f8afc: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005f8b00: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005f8b04: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5f8b20;                           // 0x005f8b08: bgez $v0, 0x5f8b20
    a1 = 0xfa;                                                  // 0x005f8b0c: addiu $a1, $zero, 0xfa
    func_005fc040();  // 5fc040                                 // 0x005f8b10: jal 0x5fc040
    /* nop */                                                   // 0x005f8b14: nop 
    goto label_0x5f8ba4;                                        // 0x005f8b18: b 0x5f8ba4
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005f8b1c: lbu $a1, 0xbb9($s0)
label_0x5f8b20:
    func_00612150();  // 612150                                 // 0x005f8b20: jal 0x612150
    /* nop */                                                   // 0x005f8b24: nop 
    if (v0 == 0) goto label_0x5f8b40;                           // 0x005f8b28: beqz $v0, 0x5f8b40
    a0 = s0;                                                    // 0x005f8b2c: move $a0, $s0
    func_005fc5d0();  // 5fc5d0                                 // 0x005f8b30: jal 0x5fc5d0
    a0 = s0;                                                    // 0x005f8b34: move $a0, $s0
    goto label_0x5f8ba0;                                        // 0x005f8b38: b 0x5f8ba0
    /* nop */                                                   // 0x005f8b3c: nop 
label_0x5f8b40:
    func_005fe090();  // 5fe090                                 // 0x005f8b40: jal 0x5fe090
    /* nop */                                                   // 0x005f8b44: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005f8b48: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f8b4c: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5f8ba0;                           // 0x005f8b50: bnez $v0, 0x5f8ba0
    /* nop */                                                   // 0x005f8b54: nop 
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005f8b58: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x005f8b5c: move $a0, $s0
    func_00615370();  // 615370                                 // 0x005f8b60: jal 0x615370
    a1 = 1;                                                     // 0x005f8b64: addiu $a1, $zero, 1
    a0 = s0 + 0x38;                                             // 0x005f8b68: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005f8b6c: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x005f8b70: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x005f8b74: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x005f8b78: lh $a1, 0xbf6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005f8b7c: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005f8b80: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005f8b84: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005f8b88: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005f8b8c: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005f8b90: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005f8b94: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005f8b98: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005f8b9c: sh $v0, 0x92($s0)
label_0x5f8ba0:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005f8ba0: lbu $a1, 0xbb9($s0)
label_0x5f8ba4:
    v0 = 0x73 << 16;                                            // 0x005f8ba4: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005f8ba8: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005f8bac: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005f8bb0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005f8bb4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005f8bb8: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005f8bbc: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005f8bc0: jal 0x55eb00
    a0 = s0;                                                    // 0x005f8bc4: move $a0, $s0
    goto label_0x5f8bd8;                                        // 0x005f8bc8: b 0x5f8bd8
    /* nop */                                                   // 0x005f8bcc: nop 
label_0x5f8bd0:
    func_005ff150();  // 5ff150                                 // 0x005f8bd0: jal 0x5ff150
    a0 = s0;                                                    // 0x005f8bd4: move $a0, $s0
label_0x5f8bd8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f8bd8: ld $ra, 0x10($sp)
label_0x5f8bdc:
    s0 = *(vec128_t*)(sp);                                      // 0x005f8bdc: lq $s0, 0($sp)
    return;                                                     // 0x005f8be0: jr $ra
    sp = sp + 0x20;                                             // 0x005f8be4: addiu $sp, $sp, 0x20
}