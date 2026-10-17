void func_00675b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00675b50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00675b54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00675b58: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x00675b5c: lh $v0, 0xc($a0)
    v0 = v0 + -1;                                               // 0x00675b60: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x00675b64: sh $v0, 0xc($a0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00675b68: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00675b6c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x675b9c;                           // 0x00675b70: bgez $v0, 0x675b9c
    s0 = a0;                                                    // 0x00675b74: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00675b78: lw $v0, 0xcb0($s0)
    v0 = v0 & 0x800;                                            // 0x00675b7c: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x675b98;                           // 0x00675b80: beqz $v0, 0x675b98
    v0 = 1;                                                     // 0x00675b84: addiu $v0, $zero, 1
    func_00685160();  // 685160                                 // 0x00675b88: jal 0x685160
    /* nop */                                                   // 0x00675b8c: nop 
    goto label_0x675ba0;                                        // 0x00675b90: b 0x675ba0
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00675b94: lbu $a1, 0xbb9($s0)
label_0x675b98:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00675b98: sb $v0, 0xa($s0)
label_0x675b9c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00675b9c: lbu $a1, 0xbb9($s0)
label_0x675ba0:
    v0 = 0x73 << 16;                                            // 0x00675ba0: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00675ba4: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00675ba8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00675bac: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00675bb0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00675bb4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00675bb8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00675bbc: jal 0x55eb00
    a0 = s0;                                                    // 0x00675bc0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00675bc4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00675bc8: lq $s0, 0($sp)
    return;                                                     // 0x00675bcc: jr $ra
    sp = sp + 0x20;                                             // 0x00675bd0: addiu $sp, $sp, 0x20
}