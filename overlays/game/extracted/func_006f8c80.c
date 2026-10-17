void func_006f8c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f8c80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f8c84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f8c88: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x006f8c8c: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x006f8c90: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x006f8c94: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f8c98: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f8c9c: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6f8d2c;                           // 0x006f8ca0: bgez $v1, 0x6f8d2c
    s0 = a0;                                                    // 0x006f8ca4: move $s0, $a0
    a0 = 0x5d;                                                  // 0x006f8ca8: addiu $a0, $zero, 0x5d
    func_005433f0();  // 5433f0                                 // 0x006f8cac: jal 0x5433f0
    a1 = 1;                                                     // 0x006f8cb0: addiu $a1, $zero, 1
    v0 = 0x65c;                                                 // 0x006f8cb4: addiu $v0, $zero, 0x65c
    a0 = 1;                                                     // 0x006f8cb8: addiu $a0, $zero, 1
    *(uint16_t*)((s0) + 0xff0) = v0;                            // 0x006f8cbc: sh $v0, 0xff0($s0)
    v1 = 0xff;                                                  // 0x006f8cc0: addiu $v1, $zero, 0xff
    *(uint16_t*)((s0) + 0xff2) = 0;                             // 0x006f8cc4: sh $zero, 0xff2($s0)
    v0 = 0x800 << 16;                                           // 0x006f8cc8: lui $v0, 0x800
    *(uint8_t*)((s0) + 0x1167) = a0;                            // 0x006f8ccc: sb $a0, 0x1167($s0)
    *(uint8_t*)((s0) + 0xfe8) = a0;                             // 0x006f8cd0: sb $a0, 0xfe8($s0)
    *(uint8_t*)((s0) + 0xfd3) = v1;                             // 0x006f8cd4: sb $v1, 0xfd3($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006f8cd8: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x006f8cdc: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f8d1c;                           // 0x006f8ce0: bnez $v0, 0x6f8d1c
    a0 = s0;                                                    // 0x006f8ce4: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006f8ce8: lbu $v1, 0xfd3($s0)
    v0 = 8;                                                     // 0x006f8cec: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x6f8d0c;                          // 0x006f8cf0: beq $v1, $v0, 0x6f8d0c
    v1 = 8;                                                     // 0x006f8cf4: addiu $v1, $zero, 8
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006f8cf8: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f8cfc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f8d00: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f8d04: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006f8d08: sb $zero, 0xfd4($s0)
label_0x6f8d0c:
    v0 = 1;                                                     // 0x006f8d0c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xfd3) = v1;                             // 0x006f8d10: sb $v1, 0xfd3($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006f8d14: sb $v0, 1($s0)
    a0 = s0;                                                    // 0x006f8d18: move $a0, $s0
label_0x6f8d1c:
    func_006f8730();  // 6f8730                                 // 0x006f8d1c: jal 0x6f8730
    /* nop */                                                   // 0x006f8d20: nop 
    func_00663d10();  // 663d10                                 // 0x006f8d24: jal 0x663d10
    a1 = 1;                                                     // 0x006f8d28: addiu $a1, $zero, 1
label_0x6f8d2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f8d2c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f8d30: lq $s0, 0($sp)
    return;                                                     // 0x006f8d34: jr $ra
    sp = sp + 0x20;                                             // 0x006f8d38: addiu $sp, $sp, 0x20
}