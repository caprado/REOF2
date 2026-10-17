void func_0067a960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0067a960: addiu $sp, $sp, -0x30
    v0 = 7;                                                     // 0x0067a964: addiu $v0, $zero, 7
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0067a968: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0067a96c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067a970: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xb36);                             // 0x0067a974: lbu $v1, 0xb36($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0067a978: lw $s0, 0x24($a0)
    if (v1 != v0) goto label_0x67a9c0;                          // 0x0067a97c: bne $v1, $v0, 0x67a9c0
    s1 = a0;                                                    // 0x0067a980: move $s1, $a0
    v0 = 5;                                                     // 0x0067a984: addiu $v0, $zero, 5
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0067a988: sb $v0, 0xa($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0067a98c: lh $v0, 0x540($s1)
    v0 = v0 + -0xa;                                             // 0x0067a990: addiu $v0, $v0, -0xa
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0067a994: sh $v0, 0x540($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0067a998: lh $v0, 0x540($s1)
    if (v0 > 0) goto label_0x67a9ac;                            // 0x0067a99c: bgtz $v0, 0x67a9ac
    a0 = s1;                                                    // 0x0067a9a0: move $a0, $s1
    v0 = 1;                                                     // 0x0067a9a4: addiu $v0, $zero, 1
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0067a9a8: sh $v0, 0x540($s1)
label_0x67a9ac:
    a1 = 0x27;                                                  // 0x0067a9ac: addiu $a1, $zero, 0x27
    func_00686670();  // 686670                                 // 0x0067a9b0: jal 0x686670
    a2 = 0;                                                     // 0x0067a9b4: move $a2, $zero
    goto label_0x67aa64;                                        // 0x0067a9b8: b 0x67aa64
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0067a9bc: ld $ra, 0x20($sp)
label_0x67a9c0:
    v0 = 4;                                                     // 0x0067a9c0: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x67aa08;                          // 0x0067a9c4: bne $v1, $v0, 0x67aa08
    v0 = 0x3f80 << 16;                                          // 0x0067a9c8: lui $v0, 0x3f80
    v0 = 5;                                                     // 0x0067a9cc: addiu $v0, $zero, 5
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0067a9d0: sb $v0, 0xa($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0067a9d4: lh $v0, 0x540($s1)
    v0 = v0 + -0xa;                                             // 0x0067a9d8: addiu $v0, $v0, -0xa
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0067a9dc: sh $v0, 0x540($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0067a9e0: lh $v0, 0x540($s1)
    if (v0 > 0) goto label_0x67a9f4;                            // 0x0067a9e4: bgtz $v0, 0x67a9f4
    a0 = s1;                                                    // 0x0067a9e8: move $a0, $s1
    v0 = 1;                                                     // 0x0067a9ec: addiu $v0, $zero, 1
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0067a9f0: sh $v0, 0x540($s1)
label_0x67a9f4:
    a1 = 0x26;                                                  // 0x0067a9f4: addiu $a1, $zero, 0x26
    func_00686670();  // 686670                                 // 0x0067a9f8: jal 0x686670
    a2 = 0;                                                     // 0x0067a9fc: move $a2, $zero
    goto label_0x67aa60;                                        // 0x0067aa00: b 0x67aa60
    /* nop */                                                   // 0x0067aa04: nop 
label_0x67aa08:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067aa08: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067aa0c: jal 0x55eb00
    /* nop */                                                   // 0x0067aa10: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x0067aa14: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0067aa18: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0067aa1c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x67aa60;                          // 0x0067aa20: bne $a0, $v1, 0x67aa60
    /* nop */                                                   // 0x0067aa24: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0067aa28: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x0067aa2c: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0067aa30: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067aa34: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067aa38: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x67aa60;                           // 0x0067aa3c: bgez $v1, 0x67aa60
    v1 = 5;                                                     // 0x0067aa40: addiu $v1, $zero, 5
    v0 = 0x63;                                                  // 0x0067aa44: addiu $v0, $zero, 0x63
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0067aa48: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x0067aa4c: move $a0, $s1
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x0067aa50: sb $v0, 0xb36($s0)
    a1 = 0x27;                                                  // 0x0067aa54: addiu $a1, $zero, 0x27
    func_00686670();  // 686670                                 // 0x0067aa58: jal 0x686670
    a2 = 0;                                                     // 0x0067aa5c: move $a2, $zero
label_0x67aa60:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0067aa60: ld $ra, 0x20($sp)
label_0x67aa64:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0067aa64: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067aa68: lq $s0, 0($sp)
    return;                                                     // 0x0067aa6c: jr $ra
    sp = sp + 0x30;                                             // 0x0067aa70: addiu $sp, $sp, 0x30
}