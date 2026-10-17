void func_0067b5e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067b5e0: addiu $sp, $sp, -0x20
    a1 = 0x2c;                                                  // 0x0067b5e4: addiu $a1, $zero, 0x2c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067b5e8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x0067b5ec: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067b5f0: sq $s0, 0($sp)
    v0 = 0xb0;                                                  // 0x0067b5f4: addiu $v0, $zero, 0xb0
    a2 = *(int32_t*)((a0) + 0x24);                              // 0x0067b5f8: lw $a2, 0x24($a0)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0067b5fc: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067b600: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x2000;                                           // 0x0067b604: ori $a1, $a1, 0x2000
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067b608: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xc9e) = v1;                             // 0x0067b60c: sb $v1, 0xc9e($a0)
    v1 = *(uint8_t*)((a2) + 0x54b);                             // 0x0067b610: lbu $v1, 0x54b($a2)
    if (v1 == v0) goto label_0x67b650;                          // 0x0067b614: beq $v1, $v0, 0x67b650
    s0 = a0;                                                    // 0x0067b618: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067b61c: lbu $v0, 0xa($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x0067b620: slti $at, $v0, 2
    if (at != 0) goto label_0x67b650;                           // 0x0067b624: bnez $at, 0x67b650
    at = (v0 < 5) ? 1 : 0;                                      // 0x0067b628: slti $at, $v0, 5
    if (at == 0) goto label_0x67b650;                           // 0x0067b62c: beqz $at, 0x67b650
    a1 = 2;                                                     // 0x0067b630: addiu $a1, $zero, 2
    func_00685980();  // 685980                                 // 0x0067b634: jal 0x685980
    a2 = 7;                                                     // 0x0067b638: addiu $a2, $zero, 7
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067b63c: lw $a0, 0xcb0($s0)
    v1 = -0x2001;                                               // 0x0067b640: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x0067b644: and $v1, $a0, $v1
    goto label_0x67b670;                                        // 0x0067b648: b 0x67b670
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x0067b64c: sw $v1, 0xcb0($s0)
label_0x67b650:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0067b650: lbu $v1, 0xa($s0)
    v0 = 0x72 << 16;                                            // 0x0067b654: lui $v0, 0x72
    v0 = 0x00726b80;  // v0 + 0x6b80                            // 0x0067b658: addiu $v0, $v0, 0x6b80
    v1 = v1 << 2;                                               // 0x0067b65c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067b660: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0067b664: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0067b668: jalr $v0
    a0 = s0;                                                    // 0x0067b66c: move $a0, $s0
label_0x67b670:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067b670: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067b674: lq $s0, 0($sp)
    return;                                                     // 0x0067b678: jr $ra
    sp = sp + 0x20;                                             // 0x0067b67c: addiu $sp, $sp, 0x20
}