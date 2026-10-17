void func_005bddc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bddc0: addiu $sp, $sp, -0x10
    v0 = 0x4d42;                                                // 0x005bddc4: addiu $v0, $zero, 0x4d42
    *(uint64_t*)(sp) = ra;                                      // 0x005bddc8: sd $ra, 0($sp)
    v1 = *(uint16_t*)(a1);                                      // 0x005bddcc: lhu $v1, 0($a1)
    if (v1 == v0) goto label_0x5bddec;                          // 0x005bddd0: beq $v1, $v0, 0x5bddec
    /* nop */                                                   // 0x005bddd4: nop 
    a0 = 0x60 << 16;                                            // 0x005bddd8: lui $a0, 0x60
    func_001a56b0();  // 1a56b0                                 // 0x005bdddc: jal 0x1a56b0
    a0 = 0x005f9b40;  // a0 + -0x64c0                           // 0x005bdde0: addiu $a0, $a0, -0x64c0
    goto label_0x5bdf00;                                        // 0x005bdde4: b 0x5bdf00
    v0 = 0;                                                     // 0x005bdde8: move $v0, $zero
label_0x5bddec:
    v1 = *(uint16_t*)((a1) + 0x14);                             // 0x005bddec: lhu $v1, 0x14($a1)
    v0 = 0x18;                                                  // 0x005bddf0: addiu $v0, $zero, 0x18
    a2 = *(uint16_t*)((a1) + 0x12);                             // 0x005bddf4: lhu $a2, 0x12($a1)
    v1 = v1 << 0x10;                                            // 0x005bddf8: sll $v1, $v1, 0x10
    v1 = a2 | v1;                                               // 0x005bddfc: or $v1, $a2, $v1
    *(uint32_t*)((a0) + 4) = v1;                                // 0x005bde00: sw $v1, 4($a0)
    v1 = *(uint16_t*)((a1) + 0x18);                             // 0x005bde04: lhu $v1, 0x18($a1)
    a2 = *(uint16_t*)((a1) + 0x16);                             // 0x005bde08: lhu $a2, 0x16($a1)
    v1 = v1 << 0x10;                                            // 0x005bde0c: sll $v1, $v1, 0x10
    v1 = a2 | v1;                                               // 0x005bde10: or $v1, $a2, $v1
    *(uint32_t*)((a0) + 8) = v1;                                // 0x005bde14: sw $v1, 8($a0)
    v1 = *(uint16_t*)((a1) + 0x1c);                             // 0x005bde18: lhu $v1, 0x1c($a1)
    if (v1 == v0) goto label_0x5bde48;                          // 0x005bde1c: beq $v1, $v0, 0x5bde48
    v0 = 0x18;                                                  // 0x005bde20: addiu $v0, $zero, 0x18
    v0 = 8;                                                     // 0x005bde24: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x5bde44;                          // 0x005bde28: beq $v1, $v0, 0x5bde44
    /* nop */                                                   // 0x005bde2c: nop 
    a0 = 0x60 << 16;                                            // 0x005bde30: lui $a0, 0x60
    func_001a56b0();  // 1a56b0                                 // 0x005bde34: jal 0x1a56b0
    a0 = 0x005f9b80;  // a0 + -0x6480                           // 0x005bde38: addiu $a0, $a0, -0x6480
    goto label_0x5bdf00;                                        // 0x005bde3c: b 0x5bdf00
    v0 = 0;                                                     // 0x005bde40: move $v0, $zero
label_0x5bde44:
    v0 = 0x18;                                                  // 0x005bde44: addiu $v0, $zero, 0x18
label_0x5bde48:
    if (v1 != v0) goto label_0x5bdea8;                          // 0x005bde48: bne $v1, $v0, 0x5bdea8
    *(uint32_t*)(a0) = 0;                                       // 0x005bde4c: sw $zero, 0($a0)
    v0 = 3;                                                     // 0x005bde50: addiu $v0, $zero, 3
    a1 = 8;                                                     // 0x005bde54: addiu $a1, $zero, 8
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x005bde58: sw $v0, 0x14($a0)
    v1 = 0x10;                                                  // 0x005bde5c: addiu $v1, $zero, 0x10
    a3 = *(int32_t*)((a0) + 4);                                 // 0x005bde60: lw $a3, 4($a0)
    v0 = 0xff;                                                  // 0x005bde64: addiu $v0, $zero, 0xff
    a2 = a3 << 1;                                               // 0x005bde68: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x005bde6c: addu $a2, $a2, $a3
    *(uint32_t*)((a0) + 0xc) = a2;                              // 0x005bde70: sw $a2, 0xc($a0)
    *(uint32_t*)((a0) + 0x18) = a1;                             // 0x005bde74: sw $a1, 0x18($a0)
    *(uint32_t*)((a0) + 0x1c) = v1;                             // 0x005bde78: sw $v1, 0x1c($a0)
    *(uint32_t*)((a0) + 0x20) = v0;                             // 0x005bde7c: sw $v0, 0x20($a0)
    *(uint32_t*)((a0) + 0x24) = a1;                             // 0x005bde80: sw $a1, 0x24($a0)
    *(uint32_t*)((a0) + 0x28) = a1;                             // 0x005bde84: sw $a1, 0x28($a0)
    *(uint32_t*)((a0) + 0x2c) = v0;                             // 0x005bde88: sw $v0, 0x2c($a0)
    *(uint32_t*)((a0) + 0x30) = a1;                             // 0x005bde8c: sw $a1, 0x30($a0)
    *(uint32_t*)((a0) + 0x34) = 0;                              // 0x005bde90: sw $zero, 0x34($a0)
    *(uint32_t*)((a0) + 0x38) = v0;                             // 0x005bde94: sw $v0, 0x38($a0)
    *(uint32_t*)((a0) + 0x3c) = 0;                              // 0x005bde98: sw $zero, 0x3c($a0)
    *(uint32_t*)((a0) + 0x40) = 0;                              // 0x005bde9c: sw $zero, 0x40($a0)
    goto label_0x5bdefc;                                        // 0x005bdea0: b 0x5bdefc
    *(uint32_t*)((a0) + 0x44) = 0;                              // 0x005bdea4: sw $zero, 0x44($a0)
label_0x5bdea8:
    v1 = *(int32_t*)(a0);                                       // 0x005bdea8: lw $v1, 0($a0)
    v0 = 1;                                                     // 0x005bdeac: addiu $v0, $zero, 1
    v1 = v1 | 4;                                                // 0x005bdeb0: ori $v1, $v1, 4
    *(uint32_t*)(a0) = v1;                                      // 0x005bdeb4: sw $v1, 0($a0)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x005bdeb8: sw $v0, 0x14($a0)
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x005bdebc: lw $v1, 0x14($a0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005bdec0: lw $v0, 4($a0)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005bdec4: mult $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x005bdec8: sw $v0, 0xc($a0)
    *(uint32_t*)((a0) + 0x1c) = 0;                              // 0x005bdecc: sw $zero, 0x1c($a0)
    *(uint32_t*)((a0) + 0x18) = 0;                              // 0x005bded0: sw $zero, 0x18($a0)
    *(uint32_t*)((a0) + 0x20) = 0;                              // 0x005bded4: sw $zero, 0x20($a0)
    *(uint32_t*)((a0) + 0x28) = 0;                              // 0x005bded8: sw $zero, 0x28($a0)
    *(uint32_t*)((a0) + 0x24) = 0;                              // 0x005bdedc: sw $zero, 0x24($a0)
    *(uint32_t*)((a0) + 0x2c) = 0;                              // 0x005bdee0: sw $zero, 0x2c($a0)
    *(uint32_t*)((a0) + 0x34) = 0;                              // 0x005bdee4: sw $zero, 0x34($a0)
    *(uint32_t*)((a0) + 0x30) = 0;                              // 0x005bdee8: sw $zero, 0x30($a0)
    *(uint32_t*)((a0) + 0x38) = 0;                              // 0x005bdeec: sw $zero, 0x38($a0)
    *(uint32_t*)((a0) + 0x40) = 0;                              // 0x005bdef0: sw $zero, 0x40($a0)
    *(uint32_t*)((a0) + 0x3c) = 0;                              // 0x005bdef4: sw $zero, 0x3c($a0)
    *(uint32_t*)((a0) + 0x44) = 0;                              // 0x005bdef8: sw $zero, 0x44($a0)
label_0x5bdefc:
    v0 = 1;                                                     // 0x005bdefc: addiu $v0, $zero, 1
label_0x5bdf00:
    ra = *(int64_t*)(sp);                                       // 0x005bdf00: ld $ra, 0($sp)
    return;                                                     // 0x005bdf04: jr $ra
    sp = sp + 0x10;                                             // 0x005bdf08: addiu $sp, $sp, 0x10
}