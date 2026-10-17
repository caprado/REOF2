void func_00129ad8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00129ad8: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x00129adc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00129ae0: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00129ae4: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00129ae8: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00129aec: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x00129af0: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00129af4: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00129af8: sd $s5, 0x28($sp)
    s5 = a3;                                                    // 0x00129afc: move $s5, $a3
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00129b00: sd $s6, 0x30($sp)
    s6 = t0;                                                    // 0x00129b04: move $s6, $t0
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00129b08: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00129b0c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00129b10: sd $ra, 0x40($sp)
    func_00129a38();  // 129a38                                 // 0x00129b14: jal 0x129a38
    s7 = a2;                                                    // 0x00129b18: move $s7, $a2
    s4 = v0;                                                    // 0x00129b1c: move $s4, $v0
    if (s4 >= 0) { v0 = s0 << 2; goto label_0x129b40; }         // 0x00129b20: bgezl $s4, 0x129b40
    /* (delay slot executed only when the branch above is taken) */  // 0x00129b24: sll $v0, $s0, 2
    v1 = -1;                                                    // 0x00129b28: addiu $v1, $zero, -1
    *(uint32_t*)(s5) = 0;                                       // 0x00129b2c: sw $zero, 0($s5)
    *(uint32_t*)(s6) = v1;                                      // 0x00129b30: sw $v1, 0($s6)
    goto label_0x129c04;                                        // 0x00129b34: b 0x129c04
    *(uint32_t*)(s3) = v1;                                      // 0x00129b38: sw $v1, 0($s3)
    /* nop */                                                   // 0x00129b3c: nop 
label_0x129b40:
    a0 = 1;                                                     // 0x00129b40: addiu $a0, $zero, 1
    s1 = 0x1f << 16;                                            // 0x00129b44: lui $s1, 0x1f
    s1 = s1 + v0;                                               // 0x00129b48: addu $s1, $s1, $v0
    s1 = *(int32_t*)((s1) + 0x3300);                            // 0x00129b4c: lw $s1, 0x3300($s1)
    v1 = *(int8_t*)((s1) + 0xf);                                // 0x00129b50: lb $v1, 0xf($s1)
    if (v1 != a0) { s0 = *(uint16_t*)((s1) + 0x118); goto label_0x129ba0; }  // 0x00129b54: bnel $v1, $a0, 0x129ba0
    /* (delay slot executed only when the branch above is taken) */  // 0x00129b58: lhu $s0, 0x118($s1)
    s0 = *(int32_t*)((s1) + 0x118);                             // 0x00129b5c: lw $s0, 0x118($s1)
    if (s2 <= 0) goto label_0x129b8c;                           // 0x00129b60: blez $s2, 0x129b8c
    a1 = s1 + 0x11c;                                            // 0x00129b64: addiu $a1, $s1, 0x11c
    a0 = a1;                                                    // 0x00129b68: move $a0, $a1
    v1 = s2;                                                    // 0x00129b6c: move $v1, $s2
label_0x129b70:
    v0 = *(int32_t*)(a0);                                       // 0x00129b70: lw $v0, 0($a0)
    a0 = a0 + 4;                                                // 0x00129b74: addiu $a0, $a0, 4
    v1 = v1 + -1;                                               // 0x00129b78: addiu $v1, $v1, -1
    /* nop */                                                   // 0x00129b7c: nop 
    /* nop */                                                   // 0x00129b80: nop 
    if (v1 != 0) goto label_0x129b70;                           // 0x00129b84: bnez $v1, 0x129b70
    s0 = s0 + v0;                                               // 0x00129b88: addu $s0, $s0, $v0
label_0x129b8c:
    v0 = s2 << 2;                                               // 0x00129b8c: sll $v0, $s2, 2
    v0 = v0 + a1;                                               // 0x00129b90: addu $v0, $v0, $a1
    goto label_0x129bd8;                                        // 0x00129b94: b 0x129bd8
    v1 = *(int32_t*)(v0);                                       // 0x00129b98: lw $v1, 0($v0)
    /* nop */                                                   // 0x00129b9c: nop 
label_0x129ba0:
    if (s2 <= 0) goto label_0x129bcc;                           // 0x00129ba0: blez $s2, 0x129bcc
    a1 = s1 + 0x11a;                                            // 0x00129ba4: addiu $a1, $s1, 0x11a
    a0 = a1;                                                    // 0x00129ba8: move $a0, $a1
    v1 = s2;                                                    // 0x00129bac: move $v1, $s2
label_0x129bb0:
    v0 = *(uint16_t*)(a0);                                      // 0x00129bb0: lhu $v0, 0($a0)
    a0 = a0 + 2;                                                // 0x00129bb4: addiu $a0, $a0, 2
    v1 = v1 + -1;                                               // 0x00129bb8: addiu $v1, $v1, -1
    /* nop */                                                   // 0x00129bbc: nop 
    /* nop */                                                   // 0x00129bc0: nop 
    if (v1 != 0) goto label_0x129bb0;                           // 0x00129bc4: bnez $v1, 0x129bb0
    s0 = s0 + v0;                                               // 0x00129bc8: addu $s0, $s0, $v0
label_0x129bcc:
    v0 = s2 << 1;                                               // 0x00129bcc: sll $v0, $s2, 1
    v0 = v0 + a1;                                               // 0x00129bd0: addu $v0, $v0, $a1
    v1 = *(uint16_t*)(v0);                                      // 0x00129bd4: lhu $v1, 0($v0)
label_0x129bd8:
    *(uint32_t*)(s3) = v1;                                      // 0x00129bd8: sw $v1, 0($s3)
    a0 = s7;                                                    // 0x00129bdc: move $a0, $s7
    a1 = s1 + 0x10;                                             // 0x00129be0: addiu $a1, $s1, 0x10
    func_0010b2a0();  // 10b2a0                                 // 0x00129be4: jal 0x10b2a0
    a2 = 0x100;                                                 // 0x00129be8: addiu $a2, $zero, 0x100
    a0 = *(int32_t*)((s1) + 0x110);                             // 0x00129bec: lw $a0, 0x110($s1)
    v1 = *(int32_t*)((s1) + 0x114);                             // 0x00129bf0: lw $v1, 0x114($s1)
    v0 = s4;                                                    // 0x00129bf4: move $v0, $s4
    *(uint32_t*)(s5) = a0;                                      // 0x00129bf8: sw $a0, 0($s5)
    v1 = v1 + s0;                                               // 0x00129bfc: addu $v1, $v1, $s0
    *(uint32_t*)(s6) = v1;                                      // 0x00129c00: sw $v1, 0($s6)
label_0x129c04:
    s0 = *(int64_t*)(sp);                                       // 0x00129c04: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00129c08: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00129c0c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00129c10: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00129c14: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00129c18: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00129c1c: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x00129c20: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00129c24: ld $ra, 0x40($sp)
    return;                                                     // 0x00129c28: jr $ra
    sp = sp + 0x50;                                             // 0x00129c2c: addiu $sp, $sp, 0x50
}