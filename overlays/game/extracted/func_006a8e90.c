void func_006a8e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a8e90: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x006a8e94: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a8e98: sd $ra, 0x10($sp)
    a2 = 1;                                                     // 0x006a8e9c: addiu $a2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006a8ea0: sq $s0, 0($sp)
    v1 = 3;                                                     // 0x006a8ea4: addiu $v1, $zero, 3
    a3 = *(uint16_t*)((a0) + 0x546);                            // 0x006a8ea8: lhu $a3, 0x546($a0)
    a3 = a3 | 4;                                                // 0x006a8eac: ori $a3, $a3, 4
    *(uint16_t*)((a0) + 0x546) = a3;                            // 0x006a8eb0: sh $a3, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x006a8eb4: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a8eb8: lw $a1, 0xcb0($a0)
    a1 = a1 | 1;                                                // 0x006a8ebc: ori $a1, $a1, 1
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006a8ec0: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xc9e) = a2;                             // 0x006a8ec4: sb $a2, 0xc9e($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a8ec8: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a8fbc;                          // 0x006a8ecc: beq $a1, $v1, 0x6a8fbc
    s0 = a0;                                                    // 0x006a8ed0: move $s0, $a0
    v1 = 2;                                                     // 0x006a8ed4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6a8f6c;                          // 0x006a8ed8: beq $a1, $v1, 0x6a8f6c
    /* nop */                                                   // 0x006a8edc: nop 
    if (a1 == a2) goto label_0x6a8f1c;                          // 0x006a8ee0: beq $a1, $a2, 0x6a8f1c
    /* nop */                                                   // 0x006a8ee4: nop 
    if (a1 == 0) goto label_0x6a8ef8;                           // 0x006a8ee8: beqz $a1, 0x6a8ef8
    /* nop */                                                   // 0x006a8eec: nop 
    goto label_0x6a9030;                                        // 0x006a8ef0: b 0x6a9030
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a8ef4: ld $ra, 0x10($sp)
label_0x6a8ef8:
    v0 = a1 + 1;                                                // 0x006a8ef8: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a8efc: mtc1 $zero, $f12
    a1 = 0x12;                                                  // 0x006a8f00: addiu $a1, $zero, 0x12
    func_006aa920();  // 6aa920                                 // 0x006a8f04: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8f08: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a8f0c: jal 0x55efb0
    a0 = s0;                                                    // 0x006a8f10: move $a0, $s0
    goto label_0x6a902c;                                        // 0x006a8f14: b 0x6a902c
    /* nop */                                                   // 0x006a8f18: nop 
label_0x6a8f1c:
    v0 = 0x3f80 << 16;                                          // 0x006a8f1c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8f20: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8f24: jal 0x55eb00
    /* nop */                                                   // 0x006a8f28: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006a8f2c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006a8f30: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006a8f34: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6a902c;                          // 0x006a8f38: bne $a0, $v1, 0x6a902c
    /* nop */                                                   // 0x006a8f3c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a8f40: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a8f44: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a8f48: move $a0, $s0
    a1 = 0x13;                                                  // 0x006a8f4c: addiu $a1, $zero, 0x13
    v0 = v0 + 1;                                                // 0x006a8f50: addiu $v0, $v0, 1
    func_006aa920();  // 6aa920                                 // 0x006a8f54: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8f58: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a8f5c: jal 0x55efb0
    a0 = s0;                                                    // 0x006a8f60: move $a0, $s0
    goto label_0x6a902c;                                        // 0x006a8f64: b 0x6a902c
    /* nop */                                                   // 0x006a8f68: nop 
label_0x6a8f6c:
    v0 = 0x3f80 << 16;                                          // 0x006a8f6c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8f70: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8f74: jal 0x55eb00
    /* nop */                                                   // 0x006a8f78: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006a8f7c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006a8f80: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006a8f84: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6a902c;                          // 0x006a8f88: bne $a0, $v1, 0x6a902c
    /* nop */                                                   // 0x006a8f8c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a8f90: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a8f94: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a8f98: move $a0, $s0
    a1 = 0x16;                                                  // 0x006a8f9c: addiu $a1, $zero, 0x16
    v0 = v0 + 1;                                                // 0x006a8fa0: addiu $v0, $v0, 1
    func_006aa920();  // 6aa920                                 // 0x006a8fa4: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8fa8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a8fac: jal 0x55efb0
    a0 = s0;                                                    // 0x006a8fb0: move $a0, $s0
    goto label_0x6a902c;                                        // 0x006a8fb4: b 0x6a902c
    /* nop */                                                   // 0x006a8fb8: nop 
label_0x6a8fbc:
    v0 = 0x3f80 << 16;                                          // 0x006a8fbc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8fc0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8fc4: jal 0x55eb00
    /* nop */                                                   // 0x006a8fc8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a8fcc: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x006a8fd0: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a8fd4: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x6a902c;                          // 0x006a8fd8: bne $v1, $a1, 0x6a902c
    /* nop */                                                   // 0x006a8fdc: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006a8fe0: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006a8fe4: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x006a8fe8: addiu $v0, $v0, 0x674
    v1 = a0 << 1;                                               // 0x006a8fec: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006a8ff0: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006a8ff4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006a8ff8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006a8ffc: lbu $v0, 0($v0)
    if (v0 != a1) goto label_0x6a9020;                          // 0x006a9000: bne $v0, $a1, 0x6a9020
    a0 = s0;                                                    // 0x006a9004: move $a0, $s0
    a0 = s0;                                                    // 0x006a9008: move $a0, $s0
    a1 = 4;                                                     // 0x006a900c: addiu $a1, $zero, 4
    func_006aa1f0();  // 6aa1f0                                 // 0x006a9010: jal 0x6aa1f0
    a2 = 2;                                                     // 0x006a9014: addiu $a2, $zero, 2
    goto label_0x6a902c;                                        // 0x006a9018: b 0x6a902c
    /* nop */                                                   // 0x006a901c: nop 
label_0x6a9020:
    a1 = 4;                                                     // 0x006a9020: addiu $a1, $zero, 4
    func_006aa1f0();  // 6aa1f0                                 // 0x006a9024: jal 0x6aa1f0
    a2 = 0;                                                     // 0x006a9028: move $a2, $zero
label_0x6a902c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a902c: ld $ra, 0x10($sp)
label_0x6a9030:
    s0 = *(vec128_t*)(sp);                                      // 0x006a9030: lq $s0, 0($sp)
    return;                                                     // 0x006a9034: jr $ra
    sp = sp + 0x20;                                             // 0x006a9038: addiu $sp, $sp, 0x20
}