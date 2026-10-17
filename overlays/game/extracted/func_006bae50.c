void func_006bae50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x76 << 16;                                            // 0x006bae50: lui $a3, 0x76
    if (a1 == 0) goto label_0x6bae60;                           // 0x006bae54: beqz $a1, 0x6bae60
    a3 = 0x00767000;  // a3 + 0x7000                            // 0x006bae58: addiu $a3, $a3, 0x7000
    *(uint32_t*)(a1) = 0;                                       // 0x006bae5c: sw $zero, 0($a1)
label_0x6bae60:
    v0 = g_00767000;  // Global at 0x00767000                   // 0x006bae60: lw $v0, 0($a3)
    if (v0 != 0) goto label_0x6bae74;                           // 0x006bae64: bnez $v0, 0x6bae74
    v0 = 0;                                                     // 0x006bae68: move $v0, $zero
    goto label_0x6baf08;                                        // 0x006bae6c: b 0x6baf08
    /* nop */                                                   // 0x006bae70: nop 
label_0x6bae74:
    a2 = g_00767008;  // Global at 0x00767008                   // 0x006bae74: lw $a2, 8($a3)
    goto label_0x6bae94;                                        // 0x006bae78: b 0x6bae94
    t0 = 0;                                                     // 0x006bae7c: move $t0, $zero
label_0x6bae80:
    v0 = *(int32_t*)(a2);                                       // 0x006bae80: lw $v0, 0($a2)
    v1 = a2 + 4;                                                // 0x006bae84: addiu $v1, $a2, 4
    t0 = t0 + 1;                                                // 0x006bae88: addiu $t0, $t0, 1
    v0 = v0 << 3;                                               // 0x006bae8c: sll $v0, $v0, 3
    a2 = v1 + v0;                                               // 0x006bae90: addu $a2, $v1, $v0
label_0x6bae94:
    v0 = (t0 < a0) ? 1 : 0;                                     // 0x006bae94: slt $v0, $t0, $a0
    if (v0 != 0) goto label_0x6bae80;                           // 0x006bae98: bnez $v0, 0x6bae80
    /* nop */                                                   // 0x006bae9c: nop 
    v0 = *(int32_t*)((a3) + 4);                                 // 0x006baea0: lw $v0, 4($a3)
    v0 = ((unsigned)a2 < (unsigned)v0) ? 1 : 0;                 // 0x006baea4: sltu $v0, $a2, $v0
    if (v0 != 0) goto label_0x6baeb8;                           // 0x006baea8: bnez $v0, 0x6baeb8
    v0 = 0;                                                     // 0x006baeac: move $v0, $zero
    goto label_0x6baf08;                                        // 0x006baeb0: b 0x6baf08
    /* nop */                                                   // 0x006baeb4: nop 
label_0x6baeb8:
    v0 = a2 + 4;                                                // 0x006baeb8: addiu $v0, $a2, 4
    if (v0 != 0) goto label_0x6baecc;                           // 0x006baebc: bnez $v0, 0x6baecc
    a3 = *(int32_t*)(a2);                                       // 0x006baec0: lw $a3, 0($a2)
    goto label_0x6baf08;                                        // 0x006baec4: b 0x6baf08
    v0 = 0;                                                     // 0x006baec8: move $v0, $zero
label_0x6baecc:
    if (a1 == 0) goto label_0x6baedc;                           // 0x006baecc: beqz $a1, 0x6baedc
    /* nop */                                                   // 0x006baed0: nop 
    goto label_0x6baf08;                                        // 0x006baed4: b 0x6baf08
    *(uint32_t*)(a1) = a3;                                      // 0x006baed8: sw $a3, 0($a1)
label_0x6baedc:
    a1 = 0;                                                     // 0x006baedc: move $a1, $zero
    goto label_0x6baef4;                                        // 0x006baee0: b 0x6baef4
    a0 = 1;                                                     // 0x006baee4: addiu $a0, $zero, 1
label_0x6baee8:
    *(uint8_t*)((v0) + 6) = a0;                                 // 0x006baee8: sb $a0, 6($v0)
    a1 = a1 + 1;                                                // 0x006baeec: addiu $a1, $a1, 1
    v0 = v0 + 8;                                                // 0x006baef0: addiu $v0, $v0, 8
label_0x6baef4:
    v1 = (a1 < a3) ? 1 : 0;                                     // 0x006baef4: slt $v1, $a1, $a3
    /* nop */                                                   // 0x006baef8: nop 
    if (v1 != 0) goto label_0x6baee8;                           // 0x006baefc: bnez $v1, 0x6baee8
    /* nop */                                                   // 0x006baf00: nop 
    v0 = 0;                                                     // 0x006baf04: move $v0, $zero
label_0x6baf08:
    return;                                                     // 0x006baf08: jr $ra
}