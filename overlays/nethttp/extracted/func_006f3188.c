void func_006f3188() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f3188: addiu $sp, $sp, -0x30
    a2 = 0xc;                                                   // 0x006f318c: addiu $a2, $zero, 0xc
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f3190: sd $ra, 0x20($sp)
    a3 = 0xc;                                                   // 0x006f3194: addiu $a3, $zero, 0xc
    if (a2 == 0) { /* break (trap) */ goto label_0x6f31a0; }    // 0x006f3198: beqzl $a2, 0x6f31a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f319c: break 0, 7
label_0x6f31a0:
    v0 = 0x71 << 16;                                            // 0x006f31a0: lui $v0, 0x71
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x006f31a4: lw $v1, 0x10($a0)
    t5 = 0x0070d168;  // v0 + -0x2e98                           // 0x006f31a8: addiu $t5, $v0, -0x2e98
    t0 = *(int32_t*)((a0) + 0x14);                              // 0x006f31ac: lw $t0, 0x14($a0)
    lo = v1 / a2; hi = v1 % a2;                                 // 0x006f31b0: div $zero, $v1, $a2
    t4 = *(int32_t*)((a0) + 4);                                 // 0x006f31b4: lw $t4, 4($a0)
    t2 = *(int32_t*)((a0) + 8);                                 // 0x006f31b8: lw $t2, 8($a0)
    t1 = 0;                                                     // 0x006f31bc: move $t1, $zero
    t3 = *(int32_t*)((a0) + 0xc);                               // 0x006f31c0: lw $t3, 0xc($a0)
    a3 = *(int32_t*)(a0);                                       // 0x006f31c4: lw $a3, 0($a0)
    a1 = hi;                                                    // 0x006f31c8: mfhi $a1
    v1 = lo;                                                    // 0x006f31cc: mflo $v1
    v0 = (unsigned)a1 >> 0x1f;                                  // 0x006f31d0: srl $v0, $a1, 0x1f
    v1 = v1 - v0;                                               // 0x006f31d4: subu $v1, $v1, $v0
    a0 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x006f31d8: mult $a0, $v0, $a2
    a2 = a0 + a1;                                               // 0x006f31dc: addu $a2, $a0, $a1
    a1 = t0 + v1;                                               // 0x006f31e0: addu $a1, $t0, $v1
    a0 = a1 + 0x76c;                                            // 0x006f31e4: addiu $a0, $a1, 0x76c
    v0 = a0 & 3;                                                // 0x006f31e8: andi $v0, $a0, 3
    if (v0 != 0) goto label_0x6f3230;                           // 0x006f31ec: bnez $v0, 0x6f3230
    a2 = a2 << 1;                                               // 0x006f31f0: sll $a2, $a2, 1
    v0 = 0x64;                                                  // 0x006f31f4: addiu $v0, $zero, 0x64
    lo = a0 / v0; hi = a0 % v0;                                 // 0x006f31f8: div $zero, $a0, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6f3204; }    // 0x006f31fc: beqzl $v0, 0x6f3204
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3200: break 0, 7
label_0x6f3204:
    v1 = hi;                                                    // 0x006f3204: mfhi $v1
    if (v1 != 0) { t1 = 1; goto label_0x6f3230; }               // 0x006f3208: bnezl $v1, 0x6f3230
    /* (delay slot executed only when the branch above is taken) */  // 0x006f320c: addiu $t1, $zero, 1
    v0 = 0x190;                                                 // 0x006f3210: addiu $v0, $zero, 0x190
    lo = a0 / v0; hi = a0 % v0;                                 // 0x006f3214: div $zero, $a0, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6f3220; }    // 0x006f3218: beqzl $v0, 0x6f3220
    /* (delay slot executed only when the branch above is taken) */  // 0x006f321c: break 0, 7
label_0x6f3220:
    v1 = hi;                                                    // 0x006f3220: mfhi $v1
    if (v1 != 0) goto label_0x6f3234;                           // 0x006f3224: bnez $v1, 0x6f3234
    v1 = 0x1a;                                                  // 0x006f3228: addiu $v1, $zero, 0x1a
    t1 = 1;                                                     // 0x006f322c: addiu $t1, $zero, 1
label_0x6f3230:
    v1 = 0x1a;                                                  // 0x006f3230: addiu $v1, $zero, 0x1a
label_0x6f3234:
    v0 = -1;                                                    // 0x006f3234: addiu $v0, $zero, -1
    a0 = lo = (uint64_t)t1 * v1; hi = high32;                   // 0x006f3238: mult $a0, $t1, $v1
    v0 = (v0 < a3) ? 1 : 0;                                     // 0x006f323c: slt $v0, $v0, $a3
    if (v0 == 0) a3 = 0;                                        // 0x006f3240: movz $a3, $zero, $v0
    t0 = 0x3b;                                                  // 0x006f3244: addiu $t0, $zero, 0x3b
    v0 = (a3 < 0x3c) ? 1 : 0;                                   // 0x006f3248: slti $v0, $a3, 0x3c
    *(uint32_t*)(sp) = 0;                                       // 0x006f324c: sw $zero, 0($sp)
    if (v0 != 0) t0 = a3;                                       // 0x006f3250: movn $t0, $a3, $v0
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006f3254: sw $zero, 4($sp)
    v1 = a0 + a2;                                               // 0x006f3258: addu $v1, $a0, $a2
    a3 = t4;                                                    // 0x006f325c: move $a3, $t4
    a0 = 0x46;                                                  // 0x006f3260: addiu $a0, $zero, 0x46
    v1 = t5 + v1;                                               // 0x006f3264: addu $v1, $t5, $v1
    *(uint32_t*)((sp) + 0x14) = a0;                             // 0x006f3268: sw $a0, 0x14($sp)
    a2 = t2;                                                    // 0x006f326c: move $a2, $t2
    a0 = a1;                                                    // 0x006f3270: move $a0, $a1
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006f3274: sw $zero, 8($sp)
    a1 = *(uint16_t*)(v1);                                      // 0x006f3278: lhu $a1, 0($v1)
    t1 = sp;                                                    // 0x006f327c: move $t1, $sp
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x006f3280: sw $zero, 0x18($sp)
    a1 = a1 + t3;                                               // 0x006f3284: addu $a1, $a1, $t3
    func_006f32a0();  // 6f32a0                                 // 0x006f3288: jal 0x6f32a0
    a1 = a1 + -1;                                               // 0x006f328c: addiu $a1, $a1, -1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f3290: ld $ra, 0x20($sp)
    return;                                                     // 0x006f3294: jr $ra
    sp = sp + 0x30;                                             // 0x006f3298: addiu $sp, $sp, 0x30
}