void func_00548c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00548c70: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00548c74: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00548c78: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00548c7c: sq $s2, 0x20($sp)
    s2 = a0;                                                    // 0x00548c80: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00548c84: sq $s1, 0x10($sp)
    a0 = 0x12;                                                  // 0x00548c88: addiu $a0, $zero, 0x12
    func_005460a0();  // 5460a0                                 // 0x00548c8c: jal 0x5460a0
    *(vec128_t*)(sp) = s0;                                      // 0x00548c90: sq $s0, 0($sp)
    func_00546080();  // 546080                                 // 0x00548c94: jal 0x546080
    a0 = 0;                                                     // 0x00548c98: move $a0, $zero
    func_00548c20();  // 548c20                                 // 0x00548c9c: jal 0x548c20
    /* nop */                                                   // 0x00548ca0: nop 
    s0 = v0;                                                    // 0x00548ca4: move $s0, $v0
    goto label_0x548d10;                                        // 0x00548ca8: b 0x548d10
    s1 = 0;                                                     // 0x00548cac: move $s1, $zero
label_0x548cb0:
    v1 = s0 + s1;                                               // 0x00548cb0: addu $v1, $s0, $s1
    v0 = *(int8_t*)((at) + -0x1de1);                            // 0x00548cb4: lb $v0, -0x1de1($at)
    if (v0 != s1) goto label_0x548cd0;                          // 0x00548cb8: bne $v0, $s1, 0x548cd0
    s3 = *(uint8_t*)((v1) + 1);                                 // 0x00548cbc: lbu $s3, 1($v1)
    func_00546080();  // 546080                                 // 0x00548cc0: jal 0x546080
    a0 = 0xf;                                                   // 0x00548cc4: addiu $a0, $zero, 0xf
    goto label_0x548cd8;                                        // 0x00548cc8: b 0x548cd8
    /* nop */                                                   // 0x00548ccc: nop 
label_0x548cd0:
    func_00546080();  // 546080                                 // 0x00548cd0: jal 0x546080
    a0 = 0;                                                     // 0x00548cd4: move $a0, $zero
label_0x548cd8:
    a0 = 0x5d << 16;                                            // 0x00548cd8: lui $a0, 0x5d
    v0 = 0x5e << 16;                                            // 0x00548cdc: lui $v0, 0x5e
    a1 = s1 << 1;                                               // 0x00548ce0: sll $a1, $s1, 1
    a0 = 0x005d4420;  // a0 + 0x4420                            // 0x00548ce4: addiu $a0, $a0, 0x4420
    a0 = a0 + a1;                                               // 0x00548ce8: addu $a0, $a0, $a1
    v1 = s3 << 2;                                               // 0x00548cec: sll $v1, $s3, 2
    v0 = 0x005dc730;  // v0 + -0x38d0                           // 0x00548cf0: addiu $v0, $v0, -0x38d0
    a1 = *(int16_t*)(a0);                                       // 0x00548cf4: lh $a1, 0($a0)
    v0 = v0 + v1;                                               // 0x00548cf8: addu $v0, $v0, $v1
    a2 = 2;                                                     // 0x00548cfc: addiu $a2, $zero, 2
    a3 = *(int32_t*)(v0);                                       // 0x00548d00: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x00548d04: jal 0x545fa0
    a0 = 0x68;                                                  // 0x00548d08: addiu $a0, $zero, 0x68
    s1 = s1 + 1;                                                // 0x00548d0c: addiu $s1, $s1, 1
label_0x548d10:
    v0 = *(uint8_t*)(s0);                                       // 0x00548d10: lbu $v0, 0($s0)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x00548d14: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x548cb0;                           // 0x00548d18: bnez $v0, 0x548cb0
    at = 0x63 << 16;                                            // 0x00548d1c: lui $at, 0x63
    func_00546080();  // 546080                                 // 0x00548d20: jal 0x546080
    a0 = 0x15;                                                  // 0x00548d24: addiu $a0, $zero, 0x15
    v1 = s2 & 0xff;                                             // 0x00548d28: andi $v1, $s2, 0xff
    v0 = 0x5e << 16;                                            // 0x00548d2c: lui $v0, 0x5e
    v1 = v1 + s0;                                               // 0x00548d30: addu $v1, $v1, $s0
    v0 = 0x005dc770;  // v0 + -0x3890                           // 0x00548d34: addiu $v0, $v0, -0x3890
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x00548d38: lbu $v1, 1($v1)
    a0 = 0x68;                                                  // 0x00548d3c: addiu $a0, $zero, 0x68
    a1 = 0x150;                                                 // 0x00548d40: addiu $a1, $zero, 0x150
    s0 = v1 << 3;                                               // 0x00548d44: sll $s0, $v1, 3
    v0 = v0 + s0;                                               // 0x00548d48: addu $v0, $v0, $s0
    a3 = *(int32_t*)(v0);                                       // 0x00548d4c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x00548d50: jal 0x545fa0
    a2 = 2;                                                     // 0x00548d54: addiu $a2, $zero, 2
    v0 = 0x5e << 16;                                            // 0x00548d58: lui $v0, 0x5e
    a0 = 0x68;                                                  // 0x00548d5c: addiu $a0, $zero, 0x68
    v0 = 0x005dc774;  // v0 + -0x388c                           // 0x00548d60: addiu $v0, $v0, -0x388c
    a1 = 0x166;                                                 // 0x00548d64: addiu $a1, $zero, 0x166
    v0 = v0 + s0;                                               // 0x00548d68: addu $v0, $v0, $s0
    a3 = *(int32_t*)(v0);                                       // 0x00548d6c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x00548d70: jal 0x545fa0
    a2 = 2;                                                     // 0x00548d74: addiu $a2, $zero, 2
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00548d78: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00548d7c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00548d80: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00548d84: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00548d88: lq $s0, 0($sp)
    return;                                                     // 0x00548d8c: jr $ra
    sp = sp + 0x50;                                             // 0x00548d90: addiu $sp, $sp, 0x50
}