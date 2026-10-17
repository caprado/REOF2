void func_00676a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00676a30: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00676a34: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00676a38: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00676a3c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x00676a40: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x00676a44: jal 0x55eb00
    s0 = a0;                                                    // 0x00676a48: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00676a4c: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00676a50: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00676a54: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00676a58: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00676a5c: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x676a94;                           // 0x00676a60: bgez $v1, 0x676a94
    /* nop */                                                   // 0x00676a64: nop 
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00676a68: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x00676a6c: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x676a90;                           // 0x00676a70: beqz $v1, 0x676a90
    v1 = 1;                                                     // 0x00676a74: addiu $v1, $zero, 1
    a1 = 4;                                                     // 0x00676a78: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x00676a7c: move $a0, $s0
    func_00685980();  // 685980                                 // 0x00676a80: jal 0x685980
    a2 = a1;                                                    // 0x00676a84: move $a2, $a1
    goto label_0x676a98;                                        // 0x00676a88: b 0x676a98
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676a8c: ld $ra, 0x10($sp)
label_0x676a90:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00676a90: sb $v1, 0xa($s0)
label_0x676a94:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676a94: ld $ra, 0x10($sp)
label_0x676a98:
    s0 = *(vec128_t*)(sp);                                      // 0x00676a98: lq $s0, 0($sp)
    return;                                                     // 0x00676a9c: jr $ra
    sp = sp + 0x20;                                             // 0x00676aa0: addiu $sp, $sp, 0x20
}