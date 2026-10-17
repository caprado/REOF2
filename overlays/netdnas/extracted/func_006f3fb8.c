void func_006f3fb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f3fb8: addiu $sp, $sp, -0x30
    a2 = 0xc;                                                   // 0x006f3fbc: addiu $a2, $zero, 0xc
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f3fc0: sd $ra, 0x20($sp)
    a3 = 0xc;                                                   // 0x006f3fc4: addiu $a3, $zero, 0xc
    if (a2 == 0) { /* break (trap) */ goto label_0x6f3fd0; }    // 0x006f3fc8: beqzl $a2, 0x6f3fd0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3fcc: break 0, 7
label_0x6f3fd0:
    v0 = 0x75 << 16;                                            // 0x006f3fd0: lui $v0, 0x75
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x006f3fd4: lw $v1, 0x10($a0)
    t5 = 0x0074e2d8;  // v0 + -0x1d28                           // 0x006f3fd8: addiu $t5, $v0, -0x1d28
    t0 = *(int32_t*)((a0) + 0x14);                              // 0x006f3fdc: lw $t0, 0x14($a0)
    lo = v1 / a2; hi = v1 % a2;                                 // 0x006f3fe0: div $zero, $v1, $a2
    t4 = *(int32_t*)((a0) + 4);                                 // 0x006f3fe4: lw $t4, 4($a0)
    t2 = *(int32_t*)((a0) + 8);                                 // 0x006f3fe8: lw $t2, 8($a0)
    t1 = 0;                                                     // 0x006f3fec: move $t1, $zero
    t3 = *(int32_t*)((a0) + 0xc);                               // 0x006f3ff0: lw $t3, 0xc($a0)
    a3 = *(int32_t*)(a0);                                       // 0x006f3ff4: lw $a3, 0($a0)
    a1 = hi;                                                    // 0x006f3ff8: mfhi $a1
    v1 = lo;                                                    // 0x006f3ffc: mflo $v1
    v0 = (unsigned)a1 >> 0x1f;                                  // 0x006f4000: srl $v0, $a1, 0x1f
    v1 = v1 - v0;                                               // 0x006f4004: subu $v1, $v1, $v0
    a0 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x006f4008: mult $a0, $v0, $a2
    a2 = a0 + a1;                                               // 0x006f400c: addu $a2, $a0, $a1
    a1 = t0 + v1;                                               // 0x006f4010: addu $a1, $t0, $v1
    a0 = a1 + 0x76c;                                            // 0x006f4014: addiu $a0, $a1, 0x76c
    v0 = a0 & 3;                                                // 0x006f4018: andi $v0, $a0, 3
    if (v0 != 0) goto label_0x6f4060;                           // 0x006f401c: bnez $v0, 0x6f4060
    a2 = a2 << 1;                                               // 0x006f4020: sll $a2, $a2, 1
    v0 = 0x64;                                                  // 0x006f4024: addiu $v0, $zero, 0x64
    lo = a0 / v0; hi = a0 % v0;                                 // 0x006f4028: div $zero, $a0, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6f4034; }    // 0x006f402c: beqzl $v0, 0x6f4034
    /* (delay slot executed only when the branch above is taken) */  // 0x006f4030: break 0, 7
label_0x6f4034:
    v1 = hi;                                                    // 0x006f4034: mfhi $v1
    if (v1 != 0) { t1 = 1; goto label_0x6f4060; }               // 0x006f4038: bnezl $v1, 0x6f4060
    /* (delay slot executed only when the branch above is taken) */  // 0x006f403c: addiu $t1, $zero, 1
    v0 = 0x190;                                                 // 0x006f4040: addiu $v0, $zero, 0x190
    lo = a0 / v0; hi = a0 % v0;                                 // 0x006f4044: div $zero, $a0, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6f4050; }    // 0x006f4048: beqzl $v0, 0x6f4050
    /* (delay slot executed only when the branch above is taken) */  // 0x006f404c: break 0, 7
label_0x6f4050:
    v1 = hi;                                                    // 0x006f4050: mfhi $v1
    if (v1 != 0) goto label_0x6f4064;                           // 0x006f4054: bnez $v1, 0x6f4064
    v1 = 0x1a;                                                  // 0x006f4058: addiu $v1, $zero, 0x1a
    t1 = 1;                                                     // 0x006f405c: addiu $t1, $zero, 1
label_0x6f4060:
    v1 = 0x1a;                                                  // 0x006f4060: addiu $v1, $zero, 0x1a
label_0x6f4064:
    v0 = -1;                                                    // 0x006f4064: addiu $v0, $zero, -1
    a0 = lo = (uint64_t)t1 * v1; hi = high32;                   // 0x006f4068: mult $a0, $t1, $v1
    v0 = (v0 < a3) ? 1 : 0;                                     // 0x006f406c: slt $v0, $v0, $a3
    if (v0 == 0) a3 = 0;                                        // 0x006f4070: movz $a3, $zero, $v0
    t0 = 0x3b;                                                  // 0x006f4074: addiu $t0, $zero, 0x3b
    v0 = (a3 < 0x3c) ? 1 : 0;                                   // 0x006f4078: slti $v0, $a3, 0x3c
    *(uint32_t*)(sp) = 0;                                       // 0x006f407c: sw $zero, 0($sp)
    if (v0 != 0) t0 = a3;                                       // 0x006f4080: movn $t0, $a3, $v0
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006f4084: sw $zero, 4($sp)
    v1 = a0 + a2;                                               // 0x006f4088: addu $v1, $a0, $a2
    a3 = t4;                                                    // 0x006f408c: move $a3, $t4
    a0 = 0x46;                                                  // 0x006f4090: addiu $a0, $zero, 0x46
    v1 = t5 + v1;                                               // 0x006f4094: addu $v1, $t5, $v1
    *(uint32_t*)((sp) + 0x14) = a0;                             // 0x006f4098: sw $a0, 0x14($sp)
    a2 = t2;                                                    // 0x006f409c: move $a2, $t2
    a0 = a1;                                                    // 0x006f40a0: move $a0, $a1
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006f40a4: sw $zero, 8($sp)
    a1 = *(uint16_t*)(v1);                                      // 0x006f40a8: lhu $a1, 0($v1)
    t1 = sp;                                                    // 0x006f40ac: move $t1, $sp
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x006f40b0: sw $zero, 0x18($sp)
    a1 = a1 + t3;                                               // 0x006f40b4: addu $a1, $a1, $t3
    func_006f40d0();  // 6f40d0                                 // 0x006f40b8: jal 0x6f40d0
    a1 = a1 + -1;                                               // 0x006f40bc: addiu $a1, $a1, -1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f40c0: ld $ra, 0x20($sp)
    return;                                                     // 0x006f40c4: jr $ra
    sp = sp + 0x30;                                             // 0x006f40c8: addiu $sp, $sp, 0x30
}