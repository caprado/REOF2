void func_00581cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00581cb0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00581cb4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00581cb8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00581cbc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00581cc0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x581d50;                          // 0x00581cc4: beq $a1, $v1, 0x581d50
    s0 = a0;                                                    // 0x00581cc8: move $s0, $a0
    if (a1 == 0) goto label_0x581cdc;                           // 0x00581ccc: beqz $a1, 0x581cdc
    /* nop */                                                   // 0x00581cd0: nop 
    goto label_0x581d7c;                                        // 0x00581cd4: b 0x581d7c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00581cd8: ld $ra, 0x10($sp)
label_0x581cdc:
    v0 = a1 + 1;                                                // 0x00581cdc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581ce0: mtc1 $zero, $f12
    a1 = 0x34;                                                  // 0x00581ce4: addiu $a1, $zero, 0x34
    func_00582bf0();  // 582bf0                                 // 0x00581ce8: jal 0x582bf0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00581cec: sb $v0, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x00581cf0: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x581d10;                            // 0x00581cf4: bgtz $v1, 0x581d10
    /* nop */                                                   // 0x00581cf8: nop 
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x00581cfc: lh $v0, 0x542($s0)
    a0 = s0;                                                    // 0x00581d00: move $a0, $s0
    a1 = 8;                                                     // 0x00581d04: addiu $a1, $zero, 8
    func_0057b350();  // 57b350                                 // 0x00581d08: jal 0x57b350
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x00581d0c: sh $v0, 0x540($s0)
label_0x581d10:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00581d10: lbu $a1, 0xbb0($s0)
    a0 = 0x38 << 16;                                            // 0x00581d14: lui $a0, 0x38
    a0 = 0x00387a90;  // a0 + 0x7a90                            // 0x00581d18: addiu $a0, $a0, 0x7a90
    v1 = 0x76 << 16;                                            // 0x00581d1c: lui $v1, 0x76
    a2 = 0xff;                                                  // 0x00581d20: addiu $a2, $zero, 0xff
    v1 = 0x00760675;  // v1 + 0x675                             // 0x00581d24: addiu $v1, $v1, 0x675
    a0 = a0 + a1;                                               // 0x00581d28: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a2;                                       // 0x00581d2c: sb $a2, 0($a0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x00581d30: sh $zero, 0xc4c($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00581d34: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x00581d38: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00581d3c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00581d40: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00581d44: addu $v1, $v1, $a0
    goto label_0x581d78;                                        // 0x00581d48: b 0x581d78
    *(uint8_t*)(v1) = 0;                                        // 0x00581d4c: sb $zero, 0($v1)
label_0x581d50:
    v0 = 0x3f80 << 16;                                          // 0x00581d50: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00581d54: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00581d58: jal 0x55eb00
    /* nop */                                                   // 0x00581d5c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00581d60: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00581d64: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x581d78;                           // 0x00581d68: blez $v1, 0x581d78
    a0 = s0;                                                    // 0x00581d6c: move $a0, $s0
    func_00582030();  // 582030                                 // 0x00581d70: jal 0x582030
    /* nop */                                                   // 0x00581d74: nop 
label_0x581d78:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00581d78: ld $ra, 0x10($sp)
label_0x581d7c:
    s0 = *(vec128_t*)(sp);                                      // 0x00581d7c: lq $s0, 0($sp)
    return;                                                     // 0x00581d80: jr $ra
    sp = sp + 0x20;                                             // 0x00581d84: addiu $sp, $sp, 0x20
}