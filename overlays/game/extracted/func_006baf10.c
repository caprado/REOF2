void func_006baf10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006baf10: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006baf14: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006baf18: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006baf1c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006baf20: move $s2, $a0
    func_006bb0c0();  // 6bb0c0                                 // 0x006baf24: jal 0x6bb0c0
    *(vec128_t*)(sp) = s0;                                      // 0x006baf28: sq $s0, 0($sp)
    at = 0x76 << 16;                                            // 0x006baf2c: lui $at, 0x76
    s0 = 0x76 << 16;                                            // 0x006baf30: lui $s0, 0x76
    v1 = g_00767000;  // Global at 0x00767000                   // 0x006baf34: lw $v1, 0x7000($at)
    s1 = 0;                                                     // 0x006baf38: move $s1, $zero
    if (v1 == 0) goto label_0x6bb05c;                           // 0x006baf3c: beqz $v1, 0x6bb05c
    s0 = 0x00767000;  // s0 + 0x7000                            // 0x006baf40: addiu $s0, $s0, 0x7000
    v0 = g_00767018;  // Global at 0x00767018                   // 0x006baf44: lw $v0, 0x18($s0)
    v1 = 1;                                                     // 0x006baf48: addiu $v1, $zero, 1
    a0 = 0xf;                                                   // 0x006baf4c: addiu $a0, $zero, 0xf
    v0 = v0 + s2;                                               // 0x006baf50: addu $v0, $v0, $s2
    *(uint8_t*)(v0) = v1;                                       // 0x006baf54: sb $v1, 0($v0)
    v1 = -1;                                                    // 0x006baf58: addiu $v1, $zero, -1
label_0x6baf5c:
    v0 = a0 << 2;                                               // 0x006baf5c: sll $v0, $a0, 2
    v0 = v0 + sp;                                               // 0x006baf60: addu $v0, $v0, $sp
    a0 = a0 + -1;                                               // 0x006baf64: addiu $a0, $a0, -1
    *(uint32_t*)((v0) + 0x40) = v1;                             // 0x006baf68: sw $v1, 0x40($v0)
    /* nop */                                                   // 0x006baf6c: nop 
    if (a0 >= 0) goto label_0x6baf5c;                           // 0x006baf70: bgez $a0, 0x6baf5c
    /* nop */                                                   // 0x006baf74: nop 
    a0 = s2;                                                    // 0x006baf78: move $a0, $s2
    func_006b73b0();  // 6b73b0                                 // 0x006baf7c: jal 0x6b73b0
    a1 = sp + 0x40;                                             // 0x006baf80: addiu $a1, $sp, 0x40
    a1 = 0;                                                     // 0x006baf84: move $a1, $zero
    a0 = -1;                                                    // 0x006baf88: addiu $a0, $zero, -1
    v1 = a1 << 2;                                               // 0x006baf8c: sll $v1, $a1, 2
label_0x6baf90:
    v1 = v1 + sp;                                               // 0x006baf90: addu $v1, $v1, $sp
    v1 = *(int32_t*)((v1) + 0x40);                              // 0x006baf94: lw $v1, 0x40($v1)
    if (v1 == a0) goto label_0x6bafa4;                          // 0x006baf98: beq $v1, $a0, 0x6bafa4
    /* nop */                                                   // 0x006baf9c: nop 
    s1 = s1 + 1;                                                // 0x006bafa0: addiu $s1, $s1, 1
label_0x6bafa4:
    a1 = a1 + 1;                                                // 0x006bafa4: addiu $a1, $a1, 1
    v1 = (a1 < 0x10) ? 1 : 0;                                   // 0x006bafa8: slti $v1, $a1, 0x10
    if (v1 != 0) goto label_0x6baf90;                           // 0x006bafac: bnez $v1, 0x6baf90
    v1 = a1 << 2;                                               // 0x006bafb0: sll $v1, $a1, 2
    t2 = 0;                                                     // 0x006bafb4: move $t2, $zero
    a0 = 1;                                                     // 0x006bafb8: addiu $a0, $zero, 1
    a2 = -1;                                                    // 0x006bafbc: addiu $a2, $zero, -1
    v1 = t2 << 2;                                               // 0x006bafc0: sll $v1, $t2, 2
label_0x6bafc4:
    v1 = v1 + sp;                                               // 0x006bafc4: addu $v1, $v1, $sp
    t0 = *(int32_t*)((v1) + 0x40);                              // 0x006bafc8: lw $t0, 0x40($v1)
    if (t0 == a2) goto label_0x6bb04c;                          // 0x006bafcc: beq $t0, $a2, 0x6bb04c
    /* nop */                                                   // 0x006bafd0: nop 
    t1 = *(int32_t*)((s0) + 8);                                 // 0x006bafd4: lw $t1, 8($s0)
    goto label_0x6baff4;                                        // 0x006bafd8: b 0x6baff4
    a3 = 0;                                                     // 0x006bafdc: move $a3, $zero
label_0x6bafe0:
    v1 = *(int32_t*)(t1);                                       // 0x006bafe0: lw $v1, 0($t1)
    a1 = t1 + 4;                                                // 0x006bafe4: addiu $a1, $t1, 4
    a3 = a3 + 1;                                                // 0x006bafe8: addiu $a3, $a3, 1
    v1 = v1 << 3;                                               // 0x006bafec: sll $v1, $v1, 3
    t1 = a1 + v1;                                               // 0x006baff0: addu $t1, $a1, $v1
label_0x6baff4:
    v1 = (a3 < t0) ? 1 : 0;                                     // 0x006baff4: slt $v1, $a3, $t0
    if (v1 != 0) goto label_0x6bafe0;                           // 0x006baff8: bnez $v1, 0x6bafe0
    /* nop */                                                   // 0x006baffc: nop 
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006bb000: lw $v1, 4($s0)
    at = ((unsigned)t1 < (unsigned)v1) ? 1 : 0;                 // 0x006bb004: sltu $at, $t1, $v1
    if (at == 0) goto label_0x6bb04c;                           // 0x006bb008: beqz $at, 0x6bb04c
    /* nop */                                                   // 0x006bb00c: nop 
    t0 = t1 + 4;                                                // 0x006bb010: addiu $t0, $t1, 4
    if (t0 == 0) goto label_0x6bb04c;                           // 0x006bb014: beqz $t0, 0x6bb04c
    a3 = *(int32_t*)(t1);                                       // 0x006bb018: lw $a3, 0($t1)
    v1 = *(int16_t*)(t0);                                       // 0x006bb01c: lh $v1, 0($t0)
    if (v1 == a2) goto label_0x6bb04c;                          // 0x006bb020: beq $v1, $a2, 0x6bb04c
    a1 = 0;                                                     // 0x006bb024: move $a1, $zero
    goto label_0x6bb040;                                        // 0x006bb028: b 0x6bb040
    v1 = (a1 < a3) ? 1 : 0;                                     // 0x006bb02c: slt $v1, $a1, $a3
label_0x6bb030:
    *(uint8_t*)((t0) + 6) = a0;                                 // 0x006bb030: sb $a0, 6($t0)
    a1 = a1 + 1;                                                // 0x006bb034: addiu $a1, $a1, 1
    t0 = t0 + 8;                                                // 0x006bb038: addiu $t0, $t0, 8
    v1 = (a1 < a3) ? 1 : 0;                                     // 0x006bb03c: slt $v1, $a1, $a3
label_0x6bb040:
    /* nop */                                                   // 0x006bb040: nop 
    if (v1 != 0) goto label_0x6bb030;                           // 0x006bb044: bnez $v1, 0x6bb030
    /* nop */                                                   // 0x006bb048: nop 
label_0x6bb04c:
    t2 = t2 + 1;                                                // 0x006bb04c: addiu $t2, $t2, 1
    v1 = (t2 < 0x10) ? 1 : 0;                                   // 0x006bb050: slti $v1, $t2, 0x10
    if (v1 != 0) goto label_0x6bafc4;                           // 0x006bb054: bnez $v1, 0x6bafc4
    v1 = t2 << 2;                                               // 0x006bb058: sll $v1, $t2, 2
label_0x6bb05c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bb05c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006bb060: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bb064: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bb068: lq $s0, 0($sp)
    return;                                                     // 0x006bb06c: jr $ra
    sp = sp + 0x80;                                             // 0x006bb070: addiu $sp, $sp, 0x80
}