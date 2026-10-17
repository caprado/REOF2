void func_005ae0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint32_t*)((a0) + 0x138) = 0;                             // 0x005ae0c0: sw $zero, 0x138($a0)
    *(uint16_t*)((a0) + 0x14e) = 0;                             // 0x005ae0c4: sh $zero, 0x14e($a0)
    *(uint8_t*)((a0) + 0x13c) = 0;                              // 0x005ae0c8: sb $zero, 0x13c($a0)
    *(uint8_t*)((a0) + 0x13f) = 0;                              // 0x005ae0cc: sb $zero, 0x13f($a0)
    *(uint8_t*)((a0) + 0x116) = 0;                              // 0x005ae0d0: sb $zero, 0x116($a0)
    *(uint8_t*)((a0) + 0x11b) = 0;                              // 0x005ae0d4: sb $zero, 0x11b($a0)
    a2 = *(uint8_t*)((a0) + 0x32);                              // 0x005ae0d8: lbu $a2, 0x32($a0)
    if (a2 == 0) goto label_0x5ae104;                           // 0x005ae0dc: beqz $a2, 0x5ae104
    /* nop */                                                   // 0x005ae0e0: nop 
    a1 = a2 & 0xff;                                             // 0x005ae0e4: andi $a1, $a2, 0xff
    v1 = 0xff;                                                  // 0x005ae0e8: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x5ae140;                          // 0x005ae0ec: beq $a1, $v1, 0x5ae140
    /* nop */                                                   // 0x005ae0f0: nop 
    v1 = a2 + -1;                                               // 0x005ae0f4: addiu $v1, $a2, -1
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005ae0f8: sb $v1, 0x32($a0)
    goto label_0x5ae140;                                        // 0x005ae0fc: b 0x5ae140
    /* nop */                                                   // 0x005ae100: nop 
label_0x5ae104:
    a1 = g_0024afc0;  // Global at 0x0024afc0 (gp-0x6130)       // 0x005ae104: lhu $a1, -0x6130($gp)
    at = (a1 < 0x40) ? 1 : 0;                                   // 0x005ae108: slti $at, $a1, 0x40
    if (at == 0) goto label_0x5ae140;                           // 0x005ae10c: beqz $at, 0x5ae140
    /* nop */                                                   // 0x005ae110: nop 
    v1 = *(int32_t*)((a0) + 0x1d8);                             // 0x005ae114: lw $v1, 0x1d8($a0)
    if (v1 == 0) goto label_0x5ae140;                           // 0x005ae118: beqz $v1, 0x5ae140
    /* nop */                                                   // 0x005ae11c: nop 
    v1 = 0x39 << 16;                                            // 0x005ae120: lui $v1, 0x39
    a1 = a1 << 2;                                               // 0x005ae124: sll $a1, $a1, 2
    v1 = 0x00394e90;  // v1 + 0x4e90                            // 0x005ae128: addiu $v1, $v1, 0x4e90
    v1 = v1 + a1;                                               // 0x005ae12c: addu $v1, $v1, $a1
    *(uint32_t*)(v1) = a0;                                      // 0x005ae130: sw $a0, 0($v1)
    v1 = g_0024afc0;  // Global at 0x0024afc0 (gp-0x6130)       // 0x005ae134: lhu $v1, -0x6130($gp)
    v1 = v1 + 1;                                                // 0x005ae138: addiu $v1, $v1, 1
    g_0024afc0 = v1;  // Global at 0x0024afc0 (gp-0x6130)       // 0x005ae13c: sh $v1, -0x6130($gp)
label_0x5ae140:
    return;                                                     // 0x005ae140: jr $ra
}