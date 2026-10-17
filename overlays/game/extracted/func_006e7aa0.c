void func_006e7aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e7aa0: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x006e7aa4: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006e7aa8: sd $ra, 0($sp)
    a1 = 0x41f0 << 16;                                          // 0x006e7aac: lui $a1, 0x41f0
    t1 = 0x48 << 16;                                            // 0x006e7ab0: lui $t1, 0x48
    t3 = 0x49 << 16;                                            // 0x006e7ab4: lui $t3, 0x49
    a3 = 0x20;                                                  // 0x006e7ab8: addiu $a3, $zero, 0x20
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x006e7abc: mtc1 $a1, $f0
    t0 = 0x1e;                                                  // 0x006e7ac0: addiu $t0, $zero, 0x1e
    a2 = 0x27;                                                  // 0x006e7ac4: addiu $a2, $zero, 0x27
    t1 = 0x0047bd30;  // t1 + -0x42d0                           // 0x006e7ac8: addiu $t1, $t1, -0x42d0
    t3 = 0x0048fe70;  // t3 + -0x190                            // 0x006e7acc: addiu $t3, $t3, -0x190
    t2 = v1;                                                    // 0x006e7ad0: move $t2, $v1
    a1 = v1 << 2;                                               // 0x006e7ad4: sll $a1, $v1, 2
label_0x6e7ad8:
    a1 = a0 + a1;                                               // 0x006e7ad8: addu $a1, $a0, $a1
    a1 = *(int32_t*)((a1) + 0x60);                              // 0x006e7adc: lw $a1, 0x60($a1)
    t4 = (unsigned)a1 >> 5;                                     // 0x006e7ae0: srl $t4, $a1, 5
    a1 = a1 & 0x1f;                                             // 0x006e7ae4: andi $a1, $a1, 0x1f
    t4 = t4 << 2;                                               // 0x006e7ae8: sll $t4, $t4, 2
    t5 = t2 << a1;                                              // 0x006e7aec: sllv $t5, $t2, $a1
    t4 = t3 + t4;                                               // 0x006e7af0: addu $t4, $t3, $t4
    a1 = *(int32_t*)(t4);                                       // 0x006e7af4: lw $a1, 0($t4)
    a1 = t5 & a1;                                               // 0x006e7af8: and $a1, $t5, $a1
    if (a1 != 0) goto label_0x6e7b48;                           // 0x006e7afc: bnez $a1, 0x6e7b48
    a1 = v1 << 4;                                               // 0x006e7b00: sll $a1, $v1, 4
    a1 = a1 + v1;                                               // 0x006e7b04: addu $a1, $a1, $v1
    a1 = a1 << 8;                                               // 0x006e7b08: sll $a1, $a1, 8
    a1 = t1 + a1;                                               // 0x006e7b0c: addu $a1, $t1, $a1
    FPU_F1 = *(float*)((a1) + 0x3c);  // Load float             // 0x006e7b10: lwc1 $f1, 0x3c($a1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006e7b14: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6e7b48;                         // 0x006e7b18: bc1f 0x6e7b48
    /* nop */                                                   // 0x006e7b1c: nop 
    a1 = *(uint16_t*)((a1) + 0x1e2);                            // 0x006e7b20: lhu $a1, 0x1e2($a1)
    if (a1 == t0) goto label_0x6e7b3c;                          // 0x006e7b24: beq $a1, $t0, 0x6e7b3c
    /* nop */                                                   // 0x006e7b28: nop 
    if (a1 == a3) goto label_0x6e7b3c;                          // 0x006e7b2c: beq $a1, $a3, 0x6e7b3c
    /* nop */                                                   // 0x006e7b30: nop 
    if (a1 != a2) goto label_0x6e7b48;                          // 0x006e7b34: bne $a1, $a2, 0x6e7b48
    /* nop */                                                   // 0x006e7b38: nop 
label_0x6e7b3c:
    a1 = *(int32_t*)(t4);                                       // 0x006e7b3c: lw $a1, 0($t4)
    a1 = a1 | t5;                                               // 0x006e7b40: or $a1, $a1, $t5
    *(uint32_t*)(t4) = a1;                                      // 0x006e7b44: sw $a1, 0($t4)
label_0x6e7b48:
    v1 = v1 + 1;                                                // 0x006e7b48: addiu $v1, $v1, 1
    a1 = (v1 < 3) ? 1 : 0;                                      // 0x006e7b4c: slti $a1, $v1, 3
    if (a1 != 0) goto label_0x6e7ad8;                           // 0x006e7b50: bnez $a1, 0x6e7ad8
    a1 = v1 << 2;                                               // 0x006e7b54: sll $a1, $v1, 2
    v1 = *(int32_t*)((a0) + 0x64);                              // 0x006e7b58: lw $v1, 0x64($a0)
    a2 = 0x49 << 16;                                            // 0x006e7b5c: lui $a2, 0x49
    a2 = 0x0048fe70;  // a2 + -0x190                            // 0x006e7b60: addiu $a2, $a2, -0x190
    a3 = 1;                                                     // 0x006e7b64: addiu $a3, $zero, 1
    a1 = v1 & 0x1f;                                             // 0x006e7b68: andi $a1, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x006e7b6c: srl $v1, $v1, 5
    a1 = a3 << a1;                                              // 0x006e7b70: sllv $a1, $a3, $a1
    v1 = v1 << 2;                                               // 0x006e7b74: sll $v1, $v1, 2
    v1 = a2 + v1;                                               // 0x006e7b78: addu $v1, $a2, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006e7b7c: lw $v1, 0($v1)
    v1 = a1 & v1;                                               // 0x006e7b80: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6e7bbc;                           // 0x006e7b84: beqz $v1, 0x6e7bbc
    /* nop */                                                   // 0x006e7b88: nop 
    v1 = *(int32_t*)((a0) + 0x68);                              // 0x006e7b8c: lw $v1, 0x68($a0)
    a1 = v1 & 0x1f;                                             // 0x006e7b90: andi $a1, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x006e7b94: srl $v1, $v1, 5
    a1 = a3 << a1;                                              // 0x006e7b98: sllv $a1, $a3, $a1
    v1 = v1 << 2;                                               // 0x006e7b9c: sll $v1, $v1, 2
    v1 = a2 + v1;                                               // 0x006e7ba0: addu $v1, $a2, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006e7ba4: lw $v1, 0($v1)
    v1 = a1 & v1;                                               // 0x006e7ba8: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6e7bbc;                           // 0x006e7bac: beqz $v1, 0x6e7bbc
    /* nop */                                                   // 0x006e7bb0: nop 
    func_0058e1a0();  // 58e1a0                                 // 0x006e7bb4: jal 0x58e1a0
    /* nop */                                                   // 0x006e7bb8: nop 
label_0x6e7bbc:
    ra = *(int64_t*)(sp);                                       // 0x006e7bbc: ld $ra, 0($sp)
    return;                                                     // 0x006e7bc0: jr $ra
    sp = sp + 0x10;                                             // 0x006e7bc4: addiu $sp, $sp, 0x10
}