void func_006fcff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fcff0: addiu $sp, $sp, -0x30
    v0 = 0x75 << 16;                                            // 0x006fcff4: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fcff8: sd $ra, 0x10($sp)
    v0 = 0x0074fd60;  // v0 + -0x2a0                            // 0x006fcffc: addiu $v0, $v0, -0x2a0
    *(vec128_t*)(sp) = s0;                                      // 0x006fd000: sq $s0, 0($sp)
    a1 = sp + 0x20;                                             // 0x006fd004: addiu $a1, $sp, 0x20
    v1 = g_0074fd60;  // Global at 0x0074fd60                   // 0x006fd008: lq $v1, 0($v0)
    *(vec128_t*)(a1) = v1;                                      // 0x006fd00c: sq $v1, 0($a1)
    v0 = 0x48 << 16;                                            // 0x006fd010: lui $v0, 0x48
    a1 = *(uint8_t*)((a0) + 0x100);                             // 0x006fd014: lbu $a1, 0x100($a0)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fd018: addiu $v0, $v0, -0x42d0
    v1 = a1 << 4;                                               // 0x006fd01c: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x006fd020: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x006fd024: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006fd028: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + 0xbb4);                             // 0x006fd02c: lbu $v0, 0xbb4($v0)
    if (v0 == 0) goto label_0x6fd048;                           // 0x006fd030: beqz $v0, 0x6fd048
    s0 = a0;                                                    // 0x006fd034: move $s0, $a0
    func_0058e1a0();  // 58e1a0                                 // 0x006fd038: jal 0x58e1a0
    /* nop */                                                   // 0x006fd03c: nop 
    goto label_0x6fd0b8;                                        // 0x006fd040: b 0x6fd0b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fd044: ld $ra, 0x10($sp)
label_0x6fd048:
    func_001afb10();  // 1afb10                                 // 0x006fd048: jal 0x1afb10
    /* nop */                                                   // 0x006fd04c: nop 
    at = 0x49 << 16;                                            // 0x006fd050: lui $at, 0x49
    v0 = v0 ^ 1;                                                // 0x006fd054: xori $v0, $v0, 1
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006fd058: lbu $v1, 0x135a($at)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006fd05c: sltu $v0, $zero, $v0
    v0 = v0 << 3;                                               // 0x006fd060: sll $v0, $v0, 3
    a0 = v0 + sp;                                               // 0x006fd064: addu $a0, $v0, $sp
    if (v1 >= 0) goto label_0x6fd07c;                           // 0x006fd068: bgez $v1, 0x6fd07c
    v0 = v1 & 3;                                                // 0x006fd06c: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x6fd080;                           // 0x006fd070: beqz $v0, 0x6fd080
    v1 = v0 << 1;                                               // 0x006fd074: sll $v1, $v0, 1
    v0 = v0 + -4;                                               // 0x006fd078: addiu $v0, $v0, -4
label_0x6fd07c:
    v1 = v0 << 1;                                               // 0x006fd07c: sll $v1, $v0, 1
label_0x6fd080:
    at = 0x49 << 16;                                            // 0x006fd080: lui $at, 0x49
    v1 = v1 + a0;                                               // 0x006fd084: addu $v1, $v1, $a0
    v0 = g_00491268;  // Global at 0x00491268                   // 0x006fd088: lw $v0, 0x1268($at)
    v1 = *(int16_t*)((v1) + 0x20);                              // 0x006fd08c: lh $v1, 0x20($v1)
    at = (v0 < v1) ? 1 : 0;                                     // 0x006fd090: slt $at, $v0, $v1
    if (at != 0) goto label_0x6fd0ac;                           // 0x006fd094: bnez $at, 0x6fd0ac
    /* nop */                                                   // 0x006fd098: nop 
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006fd09c: lw $a0, 0x60($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fd0a0: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006fd0a4: jal 0x543620
    a1 = 1;                                                     // 0x006fd0a8: addiu $a1, $zero, 1
label_0x6fd0ac:
    func_0058e1a0();  // 58e1a0                                 // 0x006fd0ac: jal 0x58e1a0
    a0 = s0;                                                    // 0x006fd0b0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fd0b4: ld $ra, 0x10($sp)
label_0x6fd0b8:
    s0 = *(vec128_t*)(sp);                                      // 0x006fd0b8: lq $s0, 0($sp)
    return;                                                     // 0x006fd0bc: jr $ra
    sp = sp + 0x30;                                             // 0x006fd0c0: addiu $sp, $sp, 0x30
}