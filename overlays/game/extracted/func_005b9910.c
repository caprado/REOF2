void func_005b9910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b9910: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b9914: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b9918: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x005b991c: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x5b99b4;                           // 0x005b9920: beqz $v1, 0x5b99b4
    s0 = a0;                                                    // 0x005b9924: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x005b9928: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x005b992c: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005b9930: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x005b9934: sb $v0, 0xbfd($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b9938: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x5b9988;                           // 0x005b993c: bnez $v0, 0x5b9988
    v1 = 7;                                                     // 0x005b9940: addiu $v1, $zero, 7
    a1 = *(uint8_t*)((s0) + 0xc42);                             // 0x005b9944: lbu $a1, 0xc42($s0)
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x005b9948: lbu $v0, 0xc43($s0)
    v1 = a1 << 2;                                               // 0x005b994c: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x005b9950: addu $v1, $v1, $a1
    v0 = v0 << 1;                                               // 0x005b9954: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x005b9958: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x005b995c: addu $v1, $v1, $s0
    v0 = v0 + v1;                                               // 0x005b9960: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x005b9964: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x005b9968: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x5b9984;                           // 0x005b996c: beqz $at, 0x5b9984
    /* nop */                                                   // 0x005b9970: nop 
    func_005b97a0();  // 5b97a0                                 // 0x005b9974: jal 0x5b97a0
    /* nop */                                                   // 0x005b9978: nop 
    goto label_0x5b99b8;                                        // 0x005b997c: b 0x5b99b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b9980: ld $ra, 0x10($sp)
label_0x5b9984:
    v1 = 7;                                                     // 0x005b9984: addiu $v1, $zero, 7
label_0x5b9988:
    v0 = 1;                                                     // 0x005b9988: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xbb8) = v1;                             // 0x005b998c: sb $v1, 0xbb8($s0)
    a0 = s0;                                                    // 0x005b9990: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005b9994: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xbb8);                             // 0x005b9998: lbu $v0, 0xbb8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005b999c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005b99a0: sb $zero, 0xb($s0)
    func_005b9b90();  // 5b9b90                                 // 0x005b99a4: jal 0x5b9b90
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005b99a8: sb $zero, 0xa($s0)
    v1 = 1;                                                     // 0x005b99ac: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005b99b0: sb $v1, 0xc54($s0)
label_0x5b99b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b99b4: ld $ra, 0x10($sp)
label_0x5b99b8:
    s0 = *(vec128_t*)(sp);                                      // 0x005b99b8: lq $s0, 0($sp)
    return;                                                     // 0x005b99bc: jr $ra
    sp = sp + 0x20;                                             // 0x005b99c0: addiu $sp, $sp, 0x20
}