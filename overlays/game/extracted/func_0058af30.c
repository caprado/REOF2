void func_0058af30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0058af30: addiu $sp, $sp, -0x60
    v0 = 0x10;                                                  // 0x0058af34: addiu $v0, $zero, 0x10
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058af38: sd $ra, 0x20($sp)
    v1 = sp + 0x30;                                             // 0x0058af3c: addiu $v1, $sp, 0x30
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058af40: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058af44: sq $s0, 0($sp)
    if (v1 == 0) goto label_0x58af6c;                           // 0x0058af48: beqz $v1, 0x58af6c
    s1 = 0;                                                     // 0x0058af4c: move $s1, $zero
label_0x58af50:
    *(uint8_t*)(v1) = 0;                                        // 0x0058af50: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x0058af54: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x0058af58: addiu $v1, $v1, 1
    /* nop */                                                   // 0x0058af5c: nop 
    /* nop */                                                   // 0x0058af60: nop 
    if (v0 != 0) goto label_0x58af50;                           // 0x0058af64: bnez $v0, 0x58af50
    /* nop */                                                   // 0x0058af68: nop 
label_0x58af6c:
    v0 = (int64_t)a0 << 0x38;                                   // 0x0058af6c: dsll32 $v0, $a0, 0x18
    a1 = a1 & 0xff;                                             // 0x0058af70: andi $a1, $a1, 0xff
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058af74: dsra32 $v0, $v0, 0x18
    a2 = 0;                                                     // 0x0058af78: move $a2, $zero
    v1 = v0 << 3;                                               // 0x0058af7c: sll $v1, $v0, 3
    v0 = 0x49 << 16;                                            // 0x0058af80: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x0058af84: addiu $v0, $v0, -0x190
    s0 = v0 + v1;                                               // 0x0058af88: addu $s0, $v0, $v1
    v0 = s0 + a2;                                               // 0x0058af8c: addu $v0, $s0, $a2
label_0x58af90:
    a3 = *(uint8_t*)((v0) + 0x12d6);                            // 0x0058af90: lbu $a3, 0x12d6($v0)
    if (a3 == 0) goto label_0x58b004;                           // 0x0058af94: beqz $a3, 0x58b004
    /* nop */                                                   // 0x0058af98: nop 
    if (a3 != a1) goto label_0x58afac;                          // 0x0058af9c: bne $a3, $a1, 0x58afac
    v1 = a3 << 4;                                               // 0x0058afa0: sll $v1, $a3, 4
    goto label_0x58b004;                                        // 0x0058afa4: b 0x58b004
    s1 = 1;                                                     // 0x0058afa8: addiu $s1, $zero, 1
label_0x58afac:
    v0 = 0x39 << 16;                                            // 0x0058afac: lui $v0, 0x39
    v1 = v1 - a3;                                               // 0x0058afb0: subu $v1, $v1, $a3
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0058afb4: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x0058afb8: sll $v1, $v1, 2
    a0 = v0 + v1;                                               // 0x0058afbc: addu $a0, $v0, $v1
    v0 = *(int8_t*)(a0);                                        // 0x0058afc0: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x58b004;                           // 0x0058afc4: beqz $v0, 0x58b004
    /* nop */                                                   // 0x0058afc8: nop 
    func_00588c60();  // 588c60                                 // 0x0058afcc: jal 0x588c60
    /* nop */                                                   // 0x0058afd0: nop 
    v0 = *(uint8_t*)((v0) + 0x15);                              // 0x0058afd4: lbu $v0, 0x15($v0)
    v1 = v0 << 2;                                               // 0x0058afd8: sll $v1, $v0, 2
    a0 = v1 + sp;                                               // 0x0058afdc: addu $a0, $v1, $sp
    v0 = v0 << 3;                                               // 0x0058afe0: sll $v0, $v0, 3
    v1 = v0 + sp;                                               // 0x0058afe4: addu $v1, $v0, $sp
    a0 = a0 + 0x30;                                             // 0x0058afe8: addiu $a0, $a0, 0x30
    v0 = *(int32_t*)(a0);                                       // 0x0058afec: lw $v0, 0($a0)
    v0 = v0 + v1;                                               // 0x0058aff0: addu $v0, $v0, $v1
    *(uint8_t*)((v0) + 0x40) = a3;                              // 0x0058aff4: sb $a3, 0x40($v0)
    v0 = *(int32_t*)(a0);                                       // 0x0058aff8: lw $v0, 0($a0)
    v0 = v0 + 1;                                                // 0x0058affc: addiu $v0, $v0, 1
    *(uint32_t*)(a0) = v0;                                      // 0x0058b000: sw $v0, 0($a0)
label_0x58b004:
    a2 = a2 + 1;                                                // 0x0058b004: addiu $a2, $a2, 1
    v0 = (a2 < 8) ? 1 : 0;                                      // 0x0058b008: slti $v0, $a2, 8
    if (v0 != 0) goto label_0x58af90;                           // 0x0058b00c: bnez $v0, 0x58af90
    v0 = s0 + a2;                                               // 0x0058b010: addu $v0, $s0, $a2
    v0 = (int64_t)s1 << 0x38;                                   // 0x0058b014: dsll32 $v0, $s1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058b018: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x58b02c;                           // 0x0058b01c: bnez $v0, 0x58b02c
    a0 = s0 + 0x12d6;                                           // 0x0058b020: addiu $a0, $s0, 0x12d6
    goto label_0x58b09c;                                        // 0x0058b024: b 0x58b09c
    v0 = 0;                                                     // 0x0058b028: move $v0, $zero
label_0x58b02c:
    a1 = 0;                                                     // 0x0058b02c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058b030: jal 0x107c70
    a2 = 8;                                                     // 0x0058b034: addiu $a2, $zero, 8
    a0 = 3;                                                     // 0x0058b038: addiu $a0, $zero, 3
    a3 = 0;                                                     // 0x0058b03c: move $a3, $zero
    v0 = a0 << 3;                                               // 0x0058b040: sll $v0, $a0, 3
label_0x58b044:
    t0 = 0;                                                     // 0x0058b044: move $t0, $zero
    v1 = v0 + sp;                                               // 0x0058b048: addu $v1, $v0, $sp
    v0 = a0 << 2;                                               // 0x0058b04c: sll $v0, $a0, 2
    a2 = v1 + 0x40;                                             // 0x0058b050: addiu $a2, $v1, 0x40
    v0 = v0 + sp;                                               // 0x0058b054: addu $v0, $v0, $sp
    goto label_0x58b07c;                                        // 0x0058b058: b 0x58b07c
    a1 = v0 + 0x30;                                             // 0x0058b05c: addiu $a1, $v0, 0x30
label_0x58b060:
    if (at == 0) goto label_0x58b08c;                           // 0x0058b060: beqz $at, 0x58b08c
    v1 = a2 + t0;                                               // 0x0058b064: addu $v1, $a2, $t0
    v0 = s0 + a3;                                               // 0x0058b068: addu $v0, $s0, $a3
    v1 = *(uint8_t*)(v1);                                       // 0x0058b06c: lbu $v1, 0($v1)
    a3 = a3 + 1;                                                // 0x0058b070: addiu $a3, $a3, 1
    t0 = t0 + 1;                                                // 0x0058b074: addiu $t0, $t0, 1
    *(uint8_t*)((v0) + 0x12d6) = v1;                            // 0x0058b078: sb $v1, 0x12d6($v0)
label_0x58b07c:
    v0 = *(int32_t*)(a1);                                       // 0x0058b07c: lw $v0, 0($a1)
    v0 = (t0 < v0) ? 1 : 0;                                     // 0x0058b080: slt $v0, $t0, $v0
    if (v0 != 0) goto label_0x58b060;                           // 0x0058b084: bnez $v0, 0x58b060
    at = (a3 < 0xc) ? 1 : 0;                                    // 0x0058b088: slti $at, $a3, 0xc
label_0x58b08c:
    a0 = a0 + -1;                                               // 0x0058b08c: addiu $a0, $a0, -1
    if (a0 >= 0) goto label_0x58b044;                           // 0x0058b090: bgez $a0, 0x58b044
    v0 = a0 << 3;                                               // 0x0058b094: sll $v0, $a0, 3
    v0 = s1;                                                    // 0x0058b098: move $v0, $s1
label_0x58b09c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058b09c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058b0a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058b0a4: lq $s0, 0($sp)
    return;                                                     // 0x0058b0a8: jr $ra
    sp = sp + 0x60;                                             // 0x0058b0ac: addiu $sp, $sp, 0x60
}