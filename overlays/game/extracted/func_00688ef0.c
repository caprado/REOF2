void func_00688ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00688ef0: addiu $sp, $sp, -0x60
    v0 = 0x72 << 16;                                            // 0x00688ef4: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00688ef8: sd $ra, 0x40($sp)
    v0 = 0x00726e30;  // v0 + 0x6e30                            // 0x00688efc: addiu $v0, $v0, 0x6e30
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00688f00: sq $s3, 0x30($sp)
    v1 = sp + 0x50;                                             // 0x00688f04: addiu $v1, $sp, 0x50
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00688f08: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00688f0c: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00688f10: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00688f14: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00688f18: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00688f1c: move $s1, $a2
    v0 = *(vec128_t*)(v0);                                      // 0x00688f20: lq $v0, 0($v0)
    a0 = 1;                                                     // 0x00688f24: addiu $a0, $zero, 1
    func_00564a30();  // 564a30                                 // 0x00688f28: jal 0x564a30
    *(vec128_t*)(v1) = v0;                                      // 0x00688f2c: sq $v0, 0($v1)
    if (v0 != 0) goto label_0x688f40;                           // 0x00688f30: bnez $v0, 0x688f40
    s0 = v0;                                                    // 0x00688f34: move $s0, $v0
    goto label_0x688fc0;                                        // 0x00688f38: b 0x688fc0
    v0 = 0;                                                     // 0x00688f3c: move $v0, $zero
label_0x688f40:
    v0 = s2 & 0xff;                                             // 0x00688f40: andi $v0, $s2, 0xff
    a0 = 1;                                                     // 0x00688f44: addiu $a0, $zero, 1
    *(uint8_t*)(s0) = a0;                                       // 0x00688f48: sb $a0, 0($s0)
    v0 = v0 << 2;                                               // 0x00688f4c: sll $v0, $v0, 2
    a0 = v0 + sp;                                               // 0x00688f50: addu $a0, $v0, $sp
    a1 = 0x34 << 16;                                            // 0x00688f54: lui $a1, 0x34
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00688f58: sb $zero, 1($s0)
    v0 = 8;                                                     // 0x00688f5c: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x00688f60: sb $v0, 2($s0)
    a1 = 0x00345030;  // a1 + 0x5030                            // 0x00688f64: addiu $a1, $a1, 0x5030
    v0 = 2;                                                     // 0x00688f68: addiu $v0, $zero, 2
    *(uint16_t*)((s0) + 0x36) = s3;                             // 0x00688f6c: sh $s3, 0x36($s0)
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x00688f70: sb $v0, 4($s0)
    v1 = s1 & 0xff;                                             // 0x00688f74: andi $v1, $s1, 0xff
    a2 = *(int32_t*)((a0) + 0x50);                              // 0x00688f78: lw $a2, 0x50($a0)
    v0 = 0x3f80 << 16;                                          // 0x00688f7c: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0x14) = a2;                             // 0x00688f80: sw $a2, 0x14($s0)
    a0 = s0 + 0x1c0;                                            // 0x00688f84: addiu $a0, $s0, 0x1c0
    *(uint32_t*)((s0) + 0x18) = a1;                             // 0x00688f88: sw $a1, 0x18($s0)
    *(uint16_t*)((s0) + 0x242) = v1;                            // 0x00688f8c: sh $v1, 0x242($s0)
    *(uint32_t*)((s0) + 0x23c) = 0;                             // 0x00688f90: sw $zero, 0x23c($s0)
    *(uint32_t*)((s0) + 0x208) = 0;                             // 0x00688f94: sw $zero, 0x208($s0)
    *(uint32_t*)((s0) + 0x204) = 0;                             // 0x00688f98: sw $zero, 0x204($s0)
    *(uint32_t*)((s0) + 0x200) = 0;                             // 0x00688f9c: sw $zero, 0x200($s0)
    *(uint16_t*)((s0) + 0x220) = 0;                             // 0x00688fa0: sh $zero, 0x220($s0)
    *(uint16_t*)((s0) + 0x21e) = 0;                             // 0x00688fa4: sh $zero, 0x21e($s0)
    *(uint16_t*)((s0) + 0x21c) = 0;                             // 0x00688fa8: sh $zero, 0x21c($s0)
    *(uint32_t*)((s0) + 0x234) = v0;                            // 0x00688fac: sw $v0, 0x234($s0)
    *(uint32_t*)((s0) + 0x230) = v0;                            // 0x00688fb0: sw $v0, 0x230($s0)
    func_0018fba0();  // 18fba0                                 // 0x00688fb4: jal 0x18fba0
    *(uint32_t*)((s0) + 0x22c) = v0;                            // 0x00688fb8: sw $v0, 0x22c($s0)
    v0 = s0;                                                    // 0x00688fbc: move $v0, $s0
label_0x688fc0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00688fc0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00688fc4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00688fc8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00688fcc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00688fd0: lq $s0, 0($sp)
    return;                                                     // 0x00688fd4: jr $ra
    sp = sp + 0x60;                                             // 0x00688fd8: addiu $sp, $sp, 0x60
}