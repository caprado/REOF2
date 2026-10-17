void func_007d3ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d3ad0: addiu $sp, $sp, -0x10
    a0 = 0x7d << 16;                                            // 0x007d3ad4: lui $a0, 0x7d
    *(uint64_t*)(sp) = ra;                                      // 0x007d3ad8: sd $ra, 0($sp)
    a0 = 0x007d7f70;  // a0 + 0x7f70                            // 0x007d3adc: addiu $a0, $a0, 0x7f70
    a1 = 0;                                                     // 0x007d3ae0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x007d3ae4: jal 0x107c70
    a2 = 0x60;                                                  // 0x007d3ae8: addiu $a2, $zero, 0x60
    a0 = 0x0024b530;  // gp-0x5bc0                              // 0x007d3aec: addiu $a0, $gp, -0x5bc0
    a1 = 0;                                                     // 0x007d3af0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x007d3af4: jal 0x107c70
    a2 = 8;                                                     // 0x007d3af8: addiu $a2, $zero, 8
    a0 = 0x7d << 16;                                            // 0x007d3afc: lui $a0, 0x7d
    a1 = 0xff;                                                  // 0x007d3b00: addiu $a1, $zero, 0xff
    a0 = 0x007d7a90;  // a0 + 0x7a90                            // 0x007d3b04: addiu $a0, $a0, 0x7a90
    func_00107c70();  // 107c70                                 // 0x007d3b08: jal 0x107c70
    a2 = 0x200;                                                 // 0x007d3b0c: addiu $a2, $zero, 0x200
    a0 = 0x7d << 16;                                            // 0x007d3b10: lui $a0, 0x7d
    a1 = 0xff;                                                  // 0x007d3b14: addiu $a1, $zero, 0xff
    a0 = 0x007d7890;  // a0 + 0x7890                            // 0x007d3b18: addiu $a0, $a0, 0x7890
    func_00107c70();  // 107c70                                 // 0x007d3b1c: jal 0x107c70
    a2 = 0x200;                                                 // 0x007d3b20: addiu $a2, $zero, 0x200
    a0 = 0x7d << 16;                                            // 0x007d3b24: lui $a0, 0x7d
    a1 = 0xff;                                                  // 0x007d3b28: addiu $a1, $zero, 0xff
    a0 = 0x007d7690;  // a0 + 0x7690                            // 0x007d3b2c: addiu $a0, $a0, 0x7690
    func_00107c70();  // 107c70                                 // 0x007d3b30: jal 0x107c70
    a2 = 0x200;                                                 // 0x007d3b34: addiu $a2, $zero, 0x200
    t2 = 0;                                                     // 0x007d3b38: move $t2, $zero
    t0 = 0x7d << 16;                                            // 0x007d3b3c: lui $t0, 0x7d
    a2 = 0x7d << 16;                                            // 0x007d3b40: lui $a2, 0x7d
    t0 = 0x007d7f40;  // t0 + 0x7f40                            // 0x007d3b44: addiu $t0, $t0, 0x7f40
    a3 = 0xac;                                                  // 0x007d3b48: addiu $a3, $zero, 0xac
    a2 = 0x007d7c90;  // a2 + 0x7c90                            // 0x007d3b4c: addiu $a2, $a2, 0x7c90
    a0 = -1;                                                    // 0x007d3b50: addiu $a0, $zero, -1
label_0x7d3b54:
    v1 = t2 << 1;                                               // 0x007d3b54: sll $v1, $t2, 1
    v1 = v1 + t2;                                               // 0x007d3b58: addu $v1, $v1, $t2
    v1 = v1 << 2;                                               // 0x007d3b5c: sll $v1, $v1, 2
    t1 = t0 + v1;                                               // 0x007d3b60: addu $t1, $t0, $v1
    v1 = lo = (uint64_t)t2 * a3; hi = high32;                   // 0x007d3b64: mult $v1, $t2, $a3
    a1 = a2 + v1;                                               // 0x007d3b68: addu $a1, $a2, $v1
    t2 = t2 + 1;                                                // 0x007d3b6c: addiu $t2, $t2, 1
    *(uint32_t*)((t1) + 8) = a1;                                // 0x007d3b70: sw $a1, 8($t1)
    v1 = (t2 < 4) ? 1 : 0;                                      // 0x007d3b74: slti $v1, $t2, 4
    *(uint32_t*)((t1) + 4) = a1;                                // 0x007d3b78: sw $a1, 4($t1)
    *(uint16_t*)((t1) + 2) = 0;                                 // 0x007d3b7c: sh $zero, 2($t1)
    if (v1 != 0) goto label_0x7d3b54;                           // 0x007d3b80: bnez $v1, 0x7d3b54
    *(uint16_t*)(t1) = a0;                                      // 0x007d3b84: sh $a0, 0($t1)
    ra = *(int64_t*)(sp);                                       // 0x007d3b88: ld $ra, 0($sp)
    return;                                                     // 0x007d3b8c: jr $ra
    sp = sp + 0x10;                                             // 0x007d3b90: addiu $sp, $sp, 0x10
}