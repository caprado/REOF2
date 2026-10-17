void func_006a9f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a9f50: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006a9f54: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006a9f58: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a9f5c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xc42);                             // 0x006a9f60: lbu $a1, 0xc42($a0)
    v0 = *(uint8_t*)((a0) + 0xc43);                             // 0x006a9f64: lbu $v0, 0xc43($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x006a9f68: lw $s0, 0x24($a0)
    v1 = a1 << 2;                                               // 0x006a9f6c: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x006a9f70: addu $v1, $v1, $a1
    v0 = v0 << 1;                                               // 0x006a9f74: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x006a9f78: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x006a9f7c: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x006a9f80: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x006a9f84: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x006a9f88: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x6a9fa8;                           // 0x006a9f8c: beqz $at, 0x6a9fa8
    s1 = a0;                                                    // 0x006a9f90: move $s1, $a0
    v1 = 1;                                                     // 0x006a9f94: addiu $v1, $zero, 1
    v0 = 0x10;                                                  // 0x006a9f98: addiu $v0, $zero, 0x10
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006a9f9c: sb $v1, 8($s1)
    goto label_0x6aa08c;                                        // 0x006a9fa0: b 0x6aa08c
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006a9fa4: sb $v0, 9($s1)
label_0x6a9fa8:
    v0 = 0x43c8 << 16;                                          // 0x006a9fa8: lui $v0, 0x43c8
    a1 = 1 << 16;                                               // 0x006a9fac: lui $a1, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a9fb0: mtc1 $v0, $f12
    func_0057a8e0();  // 57a8e0                                 // 0x006a9fb4: jal 0x57a8e0
    a2 = 0x18;                                                  // 0x006a9fb8: addiu $a2, $zero, 0x18
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a9fbc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a9fc0: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x006a9fc4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6aa04c;                          // 0x006a9fc8: beq $v1, $v0, 0x6aa04c
    /* nop */                                                   // 0x006a9fcc: nop 
    v0 = 1;                                                     // 0x006a9fd0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6aa04c;                          // 0x006a9fd4: beq $v1, $v0, 0x6aa04c
    v0 = 4;                                                     // 0x006a9fd8: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6a9ff8;                          // 0x006a9fdc: beq $v1, $v0, 0x6a9ff8
    /* nop */                                                   // 0x006a9fe0: nop 
    v0 = 3;                                                     // 0x006a9fe4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6a9ff8;                          // 0x006a9fe8: beq $v1, $v0, 0x6a9ff8
    /* nop */                                                   // 0x006a9fec: nop 
    goto label_0x6aa050;                                        // 0x006a9ff0: b 0x6aa050
    v0 = *(uint8_t*)((s1) + 0xbfc);                             // 0x006a9ff4: lbu $v0, 0xbfc($s1)
label_0x6a9ff8:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006a9ff8: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x8dc8;                                           // 0x006a9ffc: andi $v0, $v0, 0x8dc8
    if (v0 == 0) goto label_0x6aa01c;                           // 0x006aa000: beqz $v0, 0x6aa01c
    v0 = 2;                                                     // 0x006aa004: addiu $v0, $zero, 2
    v1 = 1;                                                     // 0x006aa008: addiu $v1, $zero, 1
    v0 = 4;                                                     // 0x006aa00c: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006aa010: sb $v1, 8($s1)
    goto label_0x6aa08c;                                        // 0x006aa014: b 0x6aa08c
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006aa018: sb $v0, 9($s1)
label_0x6aa01c:
    a0 = 1;                                                     // 0x006aa01c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006aa020: jal 0x1ae5c0
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006aa024: sb $v0, 8($s1)
    v0 = v0 & 0xffff;                                           // 0x006aa028: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x006aa02c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6aa040;                           // 0x006aa030: beqz $v0, 0x6aa040
    /* nop */                                                   // 0x006aa034: nop 
    goto label_0x6aa08c;                                        // 0x006aa038: b 0x6aa08c
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006aa03c: sb $zero, 9($s1)
label_0x6aa040:
    v0 = 1;                                                     // 0x006aa040: addiu $v0, $zero, 1
    goto label_0x6aa08c;                                        // 0x006aa044: b 0x6aa08c
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006aa048: sb $v0, 9($s1)
label_0x6aa04c:
    v0 = *(uint8_t*)((s1) + 0xbfc);                             // 0x006aa04c: lbu $v0, 0xbfc($s1)
label_0x6aa050:
    a0 = 1;                                                     // 0x006aa050: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x6aa080;                          // 0x006aa054: bne $v0, $a0, 0x6aa080
    v1 = 1;                                                     // 0x006aa058: addiu $v1, $zero, 1
    v1 = *(uint8_t*)((s1) + 0xbfd);                             // 0x006aa05c: lbu $v1, 0xbfd($s1)
    v0 = 4;                                                     // 0x006aa060: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6aa07c;                          // 0x006aa064: bne $v1, $v0, 0x6aa07c
    /* nop */                                                   // 0x006aa068: nop 
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x006aa06c: sb $a0, 8($s1)
    v0 = 0xf;                                                   // 0x006aa070: addiu $v0, $zero, 0xf
    goto label_0x6aa08c;                                        // 0x006aa074: b 0x6aa08c
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006aa078: sb $v0, 9($s1)
label_0x6aa07c:
    v1 = 1;                                                     // 0x006aa07c: addiu $v1, $zero, 1
label_0x6aa080:
    v0 = 4;                                                     // 0x006aa080: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006aa084: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006aa088: sb $v0, 9($s1)
label_0x6aa08c:
    func_006aa290();  // 6aa290                                 // 0x006aa08c: jal 0x6aa290
    a0 = s1;                                                    // 0x006aa090: move $a0, $s1
    v1 = 1;                                                     // 0x006aa094: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x006aa098: sb $v1, 0xc54($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006aa09c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006aa0a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006aa0a4: lq $s0, 0($sp)
    return;                                                     // 0x006aa0a8: jr $ra
    sp = sp + 0x30;                                             // 0x006aa0ac: addiu $sp, $sp, 0x30
}