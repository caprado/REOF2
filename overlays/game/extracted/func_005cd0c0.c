void func_005cd0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cd0c0: lbu $v0, 1($a0)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cd0c4: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cd1a0;                           // 0x005cd0c8: beqz $at, 0x5cd1a0
    v1 = 0x75 << 16;                                            // 0x005cd0cc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cd0d0: sll $v0, $v0, 2
    v1 = 0x00752320;  // v1 + 0x2320                            // 0x005cd0d4: addiu $v1, $v1, 0x2320
    v0 = v0 + v1;                                               // 0x005cd0d8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cd0dc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cd0e0: jr $v0
    /* nop */                                                   // 0x005cd0e4: nop 
label_0x5cd0e8:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005cd0e8: lhu $v0, 2($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cd0ec: lw $v1, 4($a0)
    v0 = v0 << 2;                                               // 0x005cd0f0: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005cd0f4: addu $v0, $v0, $a1
    v0 = *(int32_t*)((v0) + 0xd58);                             // 0x005cd0f8: lw $v0, 0xd58($v0)
    v0 = v0 ^ v1;                                               // 0x005cd0fc: xor $v0, $v0, $v1
    goto label_0x5cd1a4;                                        // 0x005cd100: b 0x5cd1a4
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cd104: sltiu $v0, $v0, 1
label_0x5cd108:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005cd108: lhu $v0, 2($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cd10c: lw $v1, 4($a0)
    v0 = v0 << 2;                                               // 0x005cd110: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005cd114: addu $v0, $v0, $a1
    v0 = *(int32_t*)((v0) + 0xd58);                             // 0x005cd118: lw $v0, 0xd58($v0)
    v0 = v0 ^ v1;                                               // 0x005cd11c: xor $v0, $v0, $v1
    goto label_0x5cd1a4;                                        // 0x005cd120: b 0x5cd1a4
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cd124: sltu $v0, $zero, $v0
label_0x5cd128:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005cd128: lhu $v0, 2($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cd12c: lw $v1, 4($a0)
    v0 = v0 << 2;                                               // 0x005cd130: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005cd134: addu $v0, $v0, $a1
    v0 = *(int32_t*)((v0) + 0xd58);                             // 0x005cd138: lw $v0, 0xd58($v0)
    goto label_0x5cd1a4;                                        // 0x005cd13c: b 0x5cd1a4
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x005cd140: sltu $v0, $v0, $v1
label_0x5cd144:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005cd144: lhu $v0, 2($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cd148: lw $v1, 4($a0)
    v0 = v0 << 2;                                               // 0x005cd14c: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005cd150: addu $v0, $v0, $a1
    v0 = *(int32_t*)((v0) + 0xd58);                             // 0x005cd154: lw $v0, 0xd58($v0)
    goto label_0x5cd1a4;                                        // 0x005cd158: b 0x5cd1a4
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x005cd15c: sltu $v0, $v1, $v0
label_0x5cd160:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005cd160: lhu $v0, 2($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cd164: lw $v1, 4($a0)
    v0 = v0 << 2;                                               // 0x005cd168: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005cd16c: addu $v0, $v0, $a1
    v0 = *(int32_t*)((v0) + 0xd58);                             // 0x005cd170: lw $v0, 0xd58($v0)
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x005cd174: sltu $v0, $v1, $v0
    goto label_0x5cd1a4;                                        // 0x005cd178: b 0x5cd1a4
    v0 = v0 ^ 1;                                                // 0x005cd17c: xori $v0, $v0, 1
label_0x5cd180:
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005cd180: lhu $v0, 2($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005cd184: lw $v1, 4($a0)
    v0 = v0 << 2;                                               // 0x005cd188: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005cd18c: addu $v0, $v0, $a1
    v0 = *(int32_t*)((v0) + 0xd58);                             // 0x005cd190: lw $v0, 0xd58($v0)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x005cd194: sltu $v0, $v0, $v1
    goto label_0x5cd1a4;                                        // 0x005cd198: b 0x5cd1a4
    v0 = v0 ^ 1;                                                // 0x005cd19c: xori $v0, $v0, 1
label_0x5cd1a0:
    v0 = 0;                                                     // 0x005cd1a0: move $v0, $zero
label_0x5cd1a4:
    return;                                                     // 0x005cd1a4: jr $ra
}