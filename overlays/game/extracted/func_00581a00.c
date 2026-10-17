void func_00581a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00581a00: addiu $sp, $sp, -0x30
    v1 = 0xff;                                                  // 0x00581a04: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00581a08: sd $ra, 0x20($sp)
    v0 = 5;                                                     // 0x00581a0c: addiu $v0, $zero, 5
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00581a10: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00581a14: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00581a18: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x00581a1c: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00581a20: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x00581a24: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x00581a28: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00581a2c: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00581a30: sb $v1, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00581a34: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x581b58;                          // 0x00581a38: beq $v1, $v0, 0x581b58
    s0 = a0;                                                    // 0x00581a3c: move $s0, $a0
    a1 = 2;                                                     // 0x00581a40: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x581ad4;                          // 0x00581a44: beq $v1, $a1, 0x581ad4
    v0 = 1;                                                     // 0x00581a48: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x581a88;                          // 0x00581a4c: beq $v1, $v0, 0x581a88
    /* nop */                                                   // 0x00581a50: nop 
    if (v1 == 0) goto label_0x581a64;                           // 0x00581a54: beqz $v1, 0x581a64
    v0 = v1 + 1;                                                // 0x00581a58: addiu $v0, $v1, 1
    goto label_0x581b78;                                        // 0x00581a5c: b 0x581b78
    a0 = s0;                                                    // 0x00581a60: move $a0, $s0
label_0x581a64:
    a1 = 0x30;                                                  // 0x00581a64: addiu $a1, $zero, 0x30
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00581a68: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581a6c: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00581a70: jal 0x582bf0
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x00581a74: sh $zero, 0x540($s0)
    func_00613780();  // 613780                                 // 0x00581a78: jal 0x613780
    a0 = s0;                                                    // 0x00581a7c: move $a0, $s0
    goto label_0x581b74;                                        // 0x00581a80: b 0x581b74
    /* nop */                                                   // 0x00581a84: nop 
label_0x581a88:
    v0 = 0x3f80 << 16;                                          // 0x00581a88: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00581a8c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00581a90: jal 0x55eb00
    /* nop */                                                   // 0x00581a94: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00581a98: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00581a9c: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x581b74;                           // 0x00581aa0: blez $v0, 0x581b74
    /* nop */                                                   // 0x00581aa4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00581aa8: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581aac: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00581ab0: move $a0, $s0
    a1 = 0x2f;                                                  // 0x00581ab4: addiu $a1, $zero, 0x2f
    v0 = v0 + 1;                                                // 0x00581ab8: addiu $v0, $v0, 1
    func_00582bf0();  // 582bf0                                 // 0x00581abc: jal 0x582bf0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00581ac0: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00581ac4: jal 0x55efb0
    a0 = s0;                                                    // 0x00581ac8: move $a0, $s0
    goto label_0x581b74;                                        // 0x00581acc: b 0x581b74
    /* nop */                                                   // 0x00581ad0: nop 
label_0x581ad4:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00581ad4: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x00581ad8: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x00581adc: addiu $v0, $v0, 0x674
    v1 = a0 << 1;                                               // 0x00581ae0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00581ae4: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00581ae8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00581aec: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00581af0: lbu $v0, 0($v0)
    if (v0 == a1) goto label_0x581b44;                          // 0x00581af4: beq $v0, $a1, 0x581b44
    v0 = 0x3f80 << 16;                                          // 0x00581af8: lui $v0, 0x3f80
    at = 0x49 << 16;                                            // 0x00581afc: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x00581b00: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x00581b04: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00581b08: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x581b40;                          // 0x00581b0c: bne $s1, $v0, 0x581b40
    /* nop */                                                   // 0x00581b10: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00581b14: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x00581b18: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x00581b1c: addiu $v1, $v1, 0x7a90
    v0 = 0xff;                                                  // 0x00581b20: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x00581b24: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00581b28: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x581b40;                          // 0x00581b2c: bne $v1, $v0, 0x581b40
    a1 = 4;                                                     // 0x00581b30: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x00581b34: move $a0, $s0
    func_00582310();  // 582310                                 // 0x00581b38: jal 0x582310
    a2 = a1;                                                    // 0x00581b3c: move $a2, $a1
label_0x581b40:
    v0 = 0x3f80 << 16;                                          // 0x00581b40: lui $v0, 0x3f80
label_0x581b44:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00581b44: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00581b48: jal 0x55eb00
    a0 = s0;                                                    // 0x00581b4c: move $a0, $s0
    goto label_0x581b74;                                        // 0x00581b50: b 0x581b74
    /* nop */                                                   // 0x00581b54: nop 
label_0x581b58:
    v0 = 2;                                                     // 0x00581b58: addiu $v0, $zero, 2
    a1 = 0x2f;                                                  // 0x00581b5c: addiu $a1, $zero, 0x2f
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581b60: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00581b64: jal 0x582bf0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00581b68: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00581b6c: jal 0x55efb0
    a0 = s0;                                                    // 0x00581b70: move $a0, $s0
label_0x581b74:
    a0 = s0;                                                    // 0x00581b74: move $a0, $s0
label_0x581b78:
    func_00583460();  // 583460                                 // 0x00581b78: jal 0x583460
    a1 = 0;                                                     // 0x00581b7c: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00581b80: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00581b84: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00581b88: lq $s0, 0($sp)
    return;                                                     // 0x00581b8c: jr $ra
    sp = sp + 0x30;                                             // 0x00581b90: addiu $sp, $sp, 0x30
}