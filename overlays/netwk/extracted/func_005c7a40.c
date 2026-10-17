void func_005c7a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c7a40: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c7a44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c7a48: sq $s0, 0($sp)
    func_00545bb0();  // 545bb0                                 // 0x005c7a4c: jal 0x545bb0
    s0 = a0;                                                    // 0x005c7a50: move $s0, $a0
    if (v0 != 0) goto label_0x5c7b8c;                           // 0x005c7a54: bnez $v0, 0x5c7b8c
    /* nop */                                                   // 0x005c7a58: nop 
    a1 = *(int8_t*)((s0) + 0xf);                                // 0x005c7a5c: lb $a1, 0xf($s0)
    a0 = 4;                                                     // 0x005c7a60: addiu $a0, $zero, 4
    if (a1 == a0) goto label_0x5c7b48;                          // 0x005c7a64: beq $a1, $a0, 0x5c7b48
    v1 = 3;                                                     // 0x005c7a68: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5c7b14;                          // 0x005c7a6c: beq $a1, $v1, 0x5c7b14
    /* nop */                                                   // 0x005c7a70: nop 
    v1 = 2;                                                     // 0x005c7a74: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5c7ae4;                          // 0x005c7a78: beq $a1, $v1, 0x5c7ae4
    a0 = 0;                                                     // 0x005c7a7c: move $a0, $zero
    v1 = 1;                                                     // 0x005c7a80: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5c7ad4;                          // 0x005c7a84: beq $a1, $v1, 0x5c7ad4
    /* nop */                                                   // 0x005c7a88: nop 
    if (a1 == 0) goto label_0x5c7a9c;                           // 0x005c7a8c: beqz $a1, 0x5c7a9c
    /* nop */                                                   // 0x005c7a90: nop 
    goto label_0x5c7b90;                                        // 0x005c7a94: b 0x5c7b90
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c7a98: ld $ra, 0x10($sp)
label_0x5c7a9c:
    v0 = a1 + 1;                                                // 0x005c7a9c: addiu $v0, $a1, 1
    func_0054de20();  // 54de20                                 // 0x005c7aa0: jal 0x54de20
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005c7aa4: sb $v0, 0xf($s0)
    v0 = 0x1c;                                                  // 0x005c7aa8: addiu $v0, $zero, 0x1c
    a3 = 0x5d << 16;                                            // 0x005c7aac: lui $a3, 0x5d
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005c7ab0: sb $v0, 0x42b($s0)
    a0 = 0;                                                     // 0x005c7ab4: move $a0, $zero
    a1 = 0;                                                     // 0x005c7ab8: move $a1, $zero
    a2 = 0;                                                     // 0x005c7abc: move $a2, $zero
    a3 = 0x005c8160;  // a3 + -0x7ea0                           // 0x005c7ac0: addiu $a3, $a3, -0x7ea0
    func_0055b840();  // 55b840                                 // 0x005c7ac4: jal 0x55b840
    *(uint8_t*)((s0) + 0x98f) = 0;                              // 0x005c7ac8: sb $zero, 0x98f($s0)
    goto label_0x5c7b8c;                                        // 0x005c7acc: b 0x5c7b8c
    /* nop */                                                   // 0x005c7ad0: nop 
label_0x5c7ad4:
    func_0054de40();  // 54de40                                 // 0x005c7ad4: jal 0x54de40
    /* nop */                                                   // 0x005c7ad8: nop 
    goto label_0x5c7b8c;                                        // 0x005c7adc: b 0x5c7b8c
    /* nop */                                                   // 0x005c7ae0: nop 
label_0x5c7ae4:
    func_005460c0();  // 5460c0                                 // 0x005c7ae4: jal 0x5460c0
    a1 = 0xa;                                                   // 0x005c7ae8: addiu $a1, $zero, 0xa
    a0 = 0;                                                     // 0x005c7aec: move $a0, $zero
    a1 = 0;                                                     // 0x005c7af0: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005c7af4: jal 0x1addd0
    a2 = 0x10;                                                  // 0x005c7af8: addiu $a2, $zero, 0x10
    a0 = *(int8_t*)((s0) + 0xf);                                // 0x005c7afc: lb $a0, 0xf($s0)
    v1 = 0x10;                                                  // 0x005c7b00: addiu $v1, $zero, 0x10
    a0 = a0 + 1;                                                // 0x005c7b04: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xf) = a0;                               // 0x005c7b08: sb $a0, 0xf($s0)
    goto label_0x5c7b8c;                                        // 0x005c7b0c: b 0x5c7b8c
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005c7b10: sh $v1, 0x16($s0)
label_0x5c7b14:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005c7b14: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005c7b18: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005c7b1c: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005c7b20: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c7b24: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5c7b8c;                           // 0x005c7b28: bgez $v1, 0x5c7b8c
    /* nop */                                                   // 0x005c7b2c: nop 
    func_001adbe0();  // 1adbe0                                 // 0x005c7b30: jal 0x1adbe0
    /* nop */                                                   // 0x005c7b34: nop 
    func_00549b30();  // 549b30                                 // 0x005c7b38: jal 0x549b30
    a0 = 3;                                                     // 0x005c7b3c: addiu $a0, $zero, 3
    goto label_0x5c7b8c;                                        // 0x005c7b40: b 0x5c7b8c
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005c7b44: sb $zero, 0xf($s0)
label_0x5c7b48:
    a1 = *(int8_t*)((s0) + 0x98f);                              // 0x005c7b48: lb $a1, 0x98f($s0)
    v1 = 1;                                                     // 0x005c7b4c: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x5c7b78;                          // 0x005c7b50: bne $a1, $v1, 0x5c7b78
    /* nop */                                                   // 0x005c7b54: nop 
    *(uint8_t*)(s0) = v1;                                       // 0x005c7b58: sb $v1, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005c7b5c: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x005c7b60: sb $zero, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x005c7b64: sb $zero, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005c7b68: sb $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x11) = 0;                               // 0x005c7b6c: sb $zero, 0x11($s0)
    goto label_0x5c7b8c;                                        // 0x005c7b70: b 0x5c7b8c
    *(uint8_t*)((s0) + 0x12) = 0;                               // 0x005c7b74: sb $zero, 0x12($s0)
label_0x5c7b78:
    v1 = 2;                                                     // 0x005c7b78: addiu $v1, $zero, 2
    if (a1 != v1) goto label_0x5c7b8c;                          // 0x005c7b7c: bne $a1, $v1, 0x5c7b8c
    /* nop */                                                   // 0x005c7b80: nop 
    func_005a4c80();  // 5a4c80                                 // 0x005c7b84: jal 0x5a4c80
    /* nop */                                                   // 0x005c7b88: nop 
label_0x5c7b8c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c7b8c: ld $ra, 0x10($sp)
label_0x5c7b90:
    s0 = *(vec128_t*)(sp);                                      // 0x005c7b90: lq $s0, 0($sp)
    return;                                                     // 0x005c7b94: jr $ra
    sp = sp + 0x20;                                             // 0x005c7b98: addiu $sp, $sp, 0x20
}