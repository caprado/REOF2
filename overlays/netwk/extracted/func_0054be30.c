void func_0054be30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0054be30: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0054be34: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054be38: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054be3c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0054be40: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054be44: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0054be48: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0054be4c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0054be50: move $s1, $a2
    a0 = *(int8_t*)((a1) + 3);                                  // 0x0054be54: lb $a0, 3($a1)
    at = ((unsigned)a0 < (unsigned)6) ? 1 : 0;                  // 0x0054be58: sltiu $at, $a0, 6
    if (at == 0) goto label_0x54bffc;                           // 0x0054be5c: beqz $at, 0x54bffc
    s0 = a3;                                                    // 0x0054be60: move $s0, $a3
    v1 = 0x5f << 16;                                            // 0x0054be64: lui $v1, 0x5f
    v0 = a0 << 2;                                               // 0x0054be68: sll $v0, $a0, 2
    v1 = 0x005f1220;  // v1 + 0x1220                            // 0x0054be6c: addiu $v1, $v1, 0x1220
    v0 = v0 + v1;                                               // 0x0054be70: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0054be74: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0054be78: jr $v0
    /* nop */                                                   // 0x0054be7c: nop 
label_0x54be80:
    v1 = a0 + 1;                                                // 0x0054be80: addiu $v1, $a0, 1
    v0 = 0x10;                                                  // 0x0054be84: addiu $v0, $zero, 0x10
    *(uint8_t*)((s2) + 3) = v1;                                 // 0x0054be88: sb $v1, 3($s2)
    goto label_0x54bffc;                                        // 0x0054be8c: b 0x54bffc
    *(uint32_t*)((s2) + 0x18) = v0;                             // 0x0054be90: sw $v0, 0x18($s2)
label_0x54be94:
    v0 = *(int32_t*)((s2) + 0x18);                              // 0x0054be94: lw $v0, 0x18($s2)
    v0 = v0 + -1;                                               // 0x0054be98: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x54bffc;                           // 0x0054be9c: bgez $v0, 0x54bffc
    *(uint32_t*)((s2) + 0x18) = v0;                             // 0x0054bea0: sw $v0, 0x18($s2)
    v0 = *(int8_t*)((s2) + 3);                                  // 0x0054bea4: lb $v0, 3($s2)
    v0 = v0 + 1;                                                // 0x0054bea8: addiu $v0, $v0, 1
    goto label_0x54bffc;                                        // 0x0054beac: b 0x54bffc
    *(uint8_t*)((s2) + 3) = v0;                                 // 0x0054beb0: sb $v0, 3($s2)
label_0x54beb4:
    func_00548290();  // 548290                                 // 0x0054beb4: jal 0x548290
    a0 = 0x20;                                                  // 0x0054beb8: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x54beec;                           // 0x0054bebc: beqz $v0, 0x54beec
    a0 = 0x10;                                                  // 0x0054bec0: addiu $a0, $zero, 0x10
    v0 = *(int8_t*)((s2) + 3);                                  // 0x0054bec4: lb $v0, 3($s2)
    a0 = 1;                                                     // 0x0054bec8: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x0054becc: addiu $v0, $v0, 1
    func_001b8010();  // 1b8010                                 // 0x0054bed0: jal 0x1b8010
    *(uint8_t*)((s2) + 3) = v0;                                 // 0x0054bed4: sb $v0, 3($s2)
    v1 = 1;                                                     // 0x0054bed8: addiu $v1, $zero, 1
    v0 = 8;                                                     // 0x0054bedc: addiu $v0, $zero, 8
    *(uint8_t*)((s3) + 0x43f) = v1;                             // 0x0054bee0: sb $v1, 0x43f($s3)
    goto label_0x54bffc;                                        // 0x0054bee4: b 0x54bffc
    *(uint32_t*)((s2) + 0x18) = v0;                             // 0x0054bee8: sw $v0, 0x18($s2)
label_0x54beec:
    func_00548290();  // 548290                                 // 0x0054beec: jal 0x548290
    /* nop */                                                   // 0x0054bef0: nop 
    if (v0 == 0) goto label_0x54bf68;                           // 0x0054bef4: beqz $v0, 0x54bf68
    v1 = s0 & 0xff;                                             // 0x0054bef8: andi $v1, $s0, 0xff
    a0 = 2;                                                     // 0x0054befc: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x54c000;                          // 0x0054bf00: beq $v1, $a0, 0x54c000
    v0 = 0;                                                     // 0x0054bf04: move $v0, $zero
    if (v1 != 0) goto label_0x54bf3c;                           // 0x0054bf08: bnez $v1, 0x54bf3c
    v0 = 1;                                                     // 0x0054bf0c: addiu $v0, $zero, 1
    v0 = 5;                                                     // 0x0054bf10: addiu $v0, $zero, 5
    func_001b8010();  // 1b8010                                 // 0x0054bf14: jal 0x1b8010
    *(uint8_t*)((s2) + 3) = v0;                                 // 0x0054bf18: sb $v0, 3($s2)
    v1 = 1;                                                     // 0x0054bf1c: addiu $v1, $zero, 1
    v0 = 6;                                                     // 0x0054bf20: addiu $v0, $zero, 6
    *(uint8_t*)((s3) + 0x443) = v1;                             // 0x0054bf24: sb $v1, 0x443($s3)
    a0 = 0x4c;                                                  // 0x0054bf28: addiu $a0, $zero, 0x4c
    func_00550570();  // 550570                                 // 0x0054bf2c: jal 0x550570
    *(uint32_t*)((s2) + 0x18) = v0;                             // 0x0054bf30: sw $v0, 0x18($s2)
    goto label_0x54bffc;                                        // 0x0054bf34: b 0x54bffc
    /* nop */                                                   // 0x0054bf38: nop 
label_0x54bf3c:
    if (v1 != v0) goto label_0x54bffc;                          // 0x0054bf3c: bne $v1, $v0, 0x54bffc
    /* nop */                                                   // 0x0054bf40: nop 
    v0 = *(int8_t*)((s3) + 0x43c);                              // 0x0054bf44: lb $v0, 0x43c($s3)
    v1 = s1 & 0xff;                                             // 0x0054bf48: andi $v1, $s1, 0xff
    s0 = v1 + -1;                                               // 0x0054bf4c: addiu $s0, $v1, -1
    if (v0 == s0) goto label_0x54bffc;                          // 0x0054bf50: beq $v0, $s0, 0x54bffc
    /* nop */                                                   // 0x0054bf54: nop 
    func_001b8010();  // 1b8010                                 // 0x0054bf58: jal 0x1b8010
    /* nop */                                                   // 0x0054bf5c: nop 
    goto label_0x54bffc;                                        // 0x0054bf60: b 0x54bffc
    *(uint8_t*)((s3) + 0x43c) = s0;                             // 0x0054bf64: sb $s0, 0x43c($s3)
label_0x54bf68:
    v0 = s1 & 0xff;                                             // 0x0054bf68: andi $v0, $s1, 0xff
    a0 = s3 + 0x43c;                                            // 0x0054bf6c: addiu $a0, $s3, 0x43c
    v0 = v0 + -1;                                               // 0x0054bf70: addiu $v0, $v0, -1
    a2 = 3;                                                     // 0x0054bf74: addiu $a2, $zero, 3
    func_005477b0();  // 5477b0                                 // 0x0054bf78: jal 0x5477b0
    a1 = v0 & 0xff;                                             // 0x0054bf7c: andi $a1, $v0, 0xff
    goto label_0x54bffc;                                        // 0x0054bf80: b 0x54bffc
    /* nop */                                                   // 0x0054bf84: nop 
label_0x54bf88:
    v0 = *(int32_t*)((s2) + 0x18);                              // 0x0054bf88: lw $v0, 0x18($s2)
    v0 = v0 + -1;                                               // 0x0054bf8c: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x54bffc;                           // 0x0054bf90: bgez $v0, 0x54bffc
    *(uint32_t*)((s2) + 0x18) = v0;                             // 0x0054bf94: sw $v0, 0x18($s2)
    a1 = *(int8_t*)((s2) + 3);                                  // 0x0054bf98: lb $a1, 3($s2)
    v1 = 1;                                                     // 0x0054bf9c: addiu $v1, $zero, 1
    v0 = 6;                                                     // 0x0054bfa0: addiu $v0, $zero, 6
    a0 = 0x4c;                                                  // 0x0054bfa4: addiu $a0, $zero, 0x4c
    a1 = a1 + 1;                                                // 0x0054bfa8: addiu $a1, $a1, 1
    *(uint8_t*)((s2) + 3) = a1;                                 // 0x0054bfac: sb $a1, 3($s2)
    *(uint8_t*)((s3) + 0x443) = v1;                             // 0x0054bfb0: sb $v1, 0x443($s3)
    func_00550570();  // 550570                                 // 0x0054bfb4: jal 0x550570
    *(uint32_t*)((s2) + 0x18) = v0;                             // 0x0054bfb8: sw $v0, 0x18($s2)
    goto label_0x54bffc;                                        // 0x0054bfbc: b 0x54bffc
    /* nop */                                                   // 0x0054bfc0: nop 
label_0x54bfc4:
    v0 = *(int32_t*)((s2) + 0x18);                              // 0x0054bfc4: lw $v0, 0x18($s2)
    v0 = v0 + -1;                                               // 0x0054bfc8: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x54bffc;                           // 0x0054bfcc: bgez $v0, 0x54bffc
    *(uint32_t*)((s2) + 0x18) = v0;                             // 0x0054bfd0: sw $v0, 0x18($s2)
    goto label_0x54c000;                                        // 0x0054bfd4: b 0x54c000
    v0 = 1;                                                     // 0x0054bfd8: addiu $v0, $zero, 1
label_0x54bfdc:
    v0 = *(int32_t*)((s2) + 0x18);                              // 0x0054bfdc: lw $v0, 0x18($s2)
    v0 = v0 + -1;                                               // 0x0054bfe0: addiu $v0, $v0, -1
    if (v0 >= 0) goto label_0x54bffc;                           // 0x0054bfe4: bgez $v0, 0x54bffc
    *(uint32_t*)((s2) + 0x18) = v0;                             // 0x0054bfe8: sw $v0, 0x18($s2)
    v1 = -1;                                                    // 0x0054bfec: addiu $v1, $zero, -1
    v0 = 1;                                                     // 0x0054bff0: addiu $v0, $zero, 1
    goto label_0x54c000;                                        // 0x0054bff4: b 0x54c000
    *(uint8_t*)((s3) + 0x43c) = v1;                             // 0x0054bff8: sb $v1, 0x43c($s3)
label_0x54bffc:
    v0 = 0;                                                     // 0x0054bffc: move $v0, $zero
label_0x54c000:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0054c000: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054c004: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054c008: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054c00c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054c010: lq $s0, 0($sp)
    return;                                                     // 0x0054c014: jr $ra
    sp = sp + 0x50;                                             // 0x0054c018: addiu $sp, $sp, 0x50
}