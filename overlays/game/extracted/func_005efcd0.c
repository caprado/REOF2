void func_005efcd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005efcd0: addiu $sp, $sp, -0x20
    a1 = 0xd;                                                   // 0x005efcd4: addiu $a1, $zero, 0xd
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005efcd8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005efcdc: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005efce0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005efce4: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005efce8: sb $v1, 0x32($a0)
    a1 = 1;                                                     // 0x005efcec: addiu $a1, $zero, 1
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005efcf0: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x209;                                            // 0x005efcf4: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005efcf8: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005efcfc: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5efd7c;                          // 0x005efd00: beq $v1, $a1, 0x5efd7c
    s0 = a0;                                                    // 0x005efd04: move $s0, $a0
    if (v1 == 0) goto label_0x5efd18;                           // 0x005efd08: beqz $v1, 0x5efd18
    /* nop */                                                   // 0x005efd0c: nop 
    goto label_0x5efdb4;                                        // 0x005efd10: b 0x5efdb4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005efd14: ld $ra, 0x10($sp)
label_0x5efd18:
    v0 = v1 + 1;                                                // 0x005efd18: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005efd1c: sb $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x005efd20: lui $v1, 0x76
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x005efd24: sb $a1, 1($s0)
    v0 = 0x72 << 16;                                            // 0x005efd28: lui $v0, 0x72
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005efd2c: lbu $a3, 0xbb0($s0)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x005efd30: addiu $v1, $v1, 0x671
    v0 = 0x0071cfd0;  // v0 + -0x3030                           // 0x005efd34: addiu $v0, $v0, -0x3030
    a2 = a3 << 1;                                               // 0x005efd38: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x005efd3c: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x005efd40: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x005efd44: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x005efd48: lbu $v1, 0($v1)
    v1 = v1 & 7;                                                // 0x005efd4c: andi $v1, $v1, 7
    v1 = v1 << 1;                                               // 0x005efd50: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005efd54: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005efd58: lh $v0, 0($v0)
    func_005f0d10();  // 5f0d10                                 // 0x005efd5c: jal 0x5f0d10
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005efd60: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x005efd64: jal 0x55efb0
    a0 = s0;                                                    // 0x005efd68: move $a0, $s0
    func_00615c90();  // 615c90                                 // 0x005efd6c: jal 0x615c90
    a0 = s0;                                                    // 0x005efd70: move $a0, $s0
    goto label_0x5efdb0;                                        // 0x005efd74: b 0x5efdb0
    /* nop */                                                   // 0x005efd78: nop 
label_0x5efd7c:
    v0 = 0x3f80 << 16;                                          // 0x005efd7c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005efd80: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005efd84: jal 0x55eb00
    /* nop */                                                   // 0x005efd88: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005efd8c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005efd90: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005efd94: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005efd98: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005efd9c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5efdb0;                            // 0x005efda0: bgtz $v1, 0x5efdb0
    a0 = s0;                                                    // 0x005efda4: move $a0, $s0
    func_005f05b0();  // 5f05b0                                 // 0x005efda8: jal 0x5f05b0
    /* nop */                                                   // 0x005efdac: nop 
label_0x5efdb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005efdb0: ld $ra, 0x10($sp)
label_0x5efdb4:
    s0 = *(vec128_t*)(sp);                                      // 0x005efdb4: lq $s0, 0($sp)
    return;                                                     // 0x005efdb8: jr $ra
    sp = sp + 0x20;                                             // 0x005efdbc: addiu $sp, $sp, 0x20
}