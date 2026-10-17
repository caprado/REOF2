void func_005cc8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cc8e0: lbu $v0, 1($a0)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cc8e4: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cc97c;                           // 0x005cc8e8: beqz $at, 0x5cc97c
    a1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005cc8ec: lbu $a1, -0x6124($gp)
    v1 = 0x75 << 16;                                            // 0x005cc8f0: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cc8f4: sll $v0, $v0, 2
    v1 = 0x00752240;  // v1 + 0x2240                            // 0x005cc8f8: addiu $v1, $v1, 0x2240
    v0 = v0 + v1;                                               // 0x005cc8fc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cc900: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cc904: jr $v0
    /* nop */                                                   // 0x005cc908: nop 
label_0x5cc90c:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc90c: lw $v0, 4($a0)
    v1 = a1 & 0xff;                                             // 0x005cc910: andi $v1, $a1, 0xff
    v0 = v1 ^ v0;                                               // 0x005cc914: xor $v0, $v1, $v0
    goto label_0x5cc980;                                        // 0x005cc918: b 0x5cc980
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cc91c: sltiu $v0, $v0, 1
label_0x5cc920:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc920: lw $v0, 4($a0)
    v1 = a1 & 0xff;                                             // 0x005cc924: andi $v1, $a1, 0xff
    v0 = v1 ^ v0;                                               // 0x005cc928: xor $v0, $v1, $v0
    goto label_0x5cc980;                                        // 0x005cc92c: b 0x5cc980
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc930: sltu $v0, $zero, $v0
label_0x5cc934:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc934: lw $v0, 4($a0)
    v1 = a1 & 0xff;                                             // 0x005cc938: andi $v1, $a1, 0xff
    goto label_0x5cc980;                                        // 0x005cc93c: b 0x5cc980
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cc940: slt $v0, $v1, $v0
label_0x5cc944:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc944: lw $v0, 4($a0)
    v1 = a1 & 0xff;                                             // 0x005cc948: andi $v1, $a1, 0xff
    goto label_0x5cc980;                                        // 0x005cc94c: b 0x5cc980
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cc950: slt $v0, $v0, $v1
label_0x5cc954:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc954: lw $v0, 4($a0)
    v1 = a1 & 0xff;                                             // 0x005cc958: andi $v1, $a1, 0xff
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cc95c: slt $v0, $v0, $v1
    goto label_0x5cc980;                                        // 0x005cc960: b 0x5cc980
    v0 = v0 ^ 1;                                                // 0x005cc964: xori $v0, $v0, 1
label_0x5cc968:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc968: lw $v0, 4($a0)
    v1 = a1 & 0xff;                                             // 0x005cc96c: andi $v1, $a1, 0xff
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cc970: slt $v0, $v1, $v0
    goto label_0x5cc980;                                        // 0x005cc974: b 0x5cc980
    v0 = v0 ^ 1;                                                // 0x005cc978: xori $v0, $v0, 1
label_0x5cc97c:
    v0 = 0;                                                     // 0x005cc97c: move $v0, $zero
label_0x5cc980:
    return;                                                     // 0x005cc980: jr $ra
}