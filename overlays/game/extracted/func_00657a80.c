void func_00657a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00657a80: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x00657a84: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00657a88: sd $ra, 0x10($sp)
    v1 = 2;                                                     // 0x00657a8c: addiu $v1, $zero, 2
    *(vec128_t*)(sp) = s0;                                      // 0x00657a90: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00657a94: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00657a98: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x301;                                            // 0x00657a9c: ori $a1, $a1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00657aa0: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x00657aa4: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x00657aa8: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00657aac: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00657ab0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x657ba4;                          // 0x00657ab4: beq $a1, $v1, 0x657ba4
    s0 = a0;                                                    // 0x00657ab8: move $s0, $a0
    v1 = 1;                                                     // 0x00657abc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x657b1c;                          // 0x00657ac0: beq $a1, $v1, 0x657b1c
    /* nop */                                                   // 0x00657ac4: nop 
    if (a1 == 0) goto label_0x657ad8;                           // 0x00657ac8: beqz $a1, 0x657ad8
    v1 = a1 + 1;                                                // 0x00657acc: addiu $v1, $a1, 1
    goto label_0x657bd4;                                        // 0x00657ad0: b 0x657bd4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00657ad4: ld $ra, 0x10($sp)
label_0x657ad8:
    v0 = 0x18;                                                  // 0x00657ad8: addiu $v0, $zero, 0x18
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00657adc: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x00657ae0: sh $zero, 0x540($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x00657ae4: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x657afc;                          // 0x00657ae8: bne $v1, $v0, 0x657afc
    /* nop */                                                   // 0x00657aec: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00657af0: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x00657af4: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00657af8: sh $v0, 0x92($s0)
label_0x657afc:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00657afc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00657b00: move $a0, $s0
    func_00659ea0();  // 659ea0                                 // 0x00657b04: jal 0x659ea0
    a1 = 0x13;                                                  // 0x00657b08: addiu $a1, $zero, 0x13
    func_0055efb0();  // 55efb0                                 // 0x00657b0c: jal 0x55efb0
    a0 = s0;                                                    // 0x00657b10: move $a0, $s0
    goto label_0x657bd0;                                        // 0x00657b14: b 0x657bd0
    /* nop */                                                   // 0x00657b18: nop 
label_0x657b1c:
    v0 = 0x3f80 << 16;                                          // 0x00657b1c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00657b20: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00657b24: jal 0x55eb00
    /* nop */                                                   // 0x00657b28: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x00657b2c: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00657b30: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00657b34: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x657bd0;                          // 0x00657b38: bne $a0, $v1, 0x657bd0
    /* nop */                                                   // 0x00657b3c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00657b40: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00657b44: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00657b48: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00657b4c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00657b50: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x657bd0;                           // 0x00657b54: bgez $v1, 0x657bd0
    /* nop */                                                   // 0x00657b58: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00657b5c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00657b60: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00657b64: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x00657b68: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x657b8c;                           // 0x00657b6c: bnez $v0, 0x657b8c
    /* nop */                                                   // 0x00657b70: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00657b74: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00657b78: move $a0, $s0
    func_00659ea0();  // 659ea0                                 // 0x00657b7c: jal 0x659ea0
    a1 = 0x14;                                                  // 0x00657b80: addiu $a1, $zero, 0x14
    goto label_0x657bd0;                                        // 0x00657b84: b 0x657bd0
    /* nop */                                                   // 0x00657b88: nop 
label_0x657b8c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00657b8c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00657b90: move $a0, $s0
    func_00659ea0();  // 659ea0                                 // 0x00657b94: jal 0x659ea0
    a1 = 0x15;                                                  // 0x00657b98: addiu $a1, $zero, 0x15
    goto label_0x657bd0;                                        // 0x00657b9c: b 0x657bd0
    /* nop */                                                   // 0x00657ba0: nop 
label_0x657ba4:
    v0 = 0x3f80 << 16;                                          // 0x00657ba4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00657ba8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00657bac: jal 0x55eb00
    /* nop */                                                   // 0x00657bb0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00657bb4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00657bb8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x657bd0;                           // 0x00657bbc: blez $v1, 0x657bd0
    a0 = s0;                                                    // 0x00657bc0: move $a0, $s0
    a1 = 4;                                                     // 0x00657bc4: addiu $a1, $zero, 4
    func_006590a0();  // 6590a0                                 // 0x00657bc8: jal 0x6590a0
    a2 = 3;                                                     // 0x00657bcc: addiu $a2, $zero, 3
label_0x657bd0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00657bd0: ld $ra, 0x10($sp)
label_0x657bd4:
    s0 = *(vec128_t*)(sp);                                      // 0x00657bd4: lq $s0, 0($sp)
    return;                                                     // 0x00657bd8: jr $ra
    sp = sp + 0x20;                                             // 0x00657bdc: addiu $sp, $sp, 0x20
}