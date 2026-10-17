void func_0055c0f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055c0f0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055c0f4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055c0f8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055c0fc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55c204;                           // 0x0055c100: bnez $v0, 0x55c204
    a0 = 0;                                                     // 0x0055c104: move $a0, $zero
    a0 = sp + 0x1f;                                             // 0x0055c108: addiu $a0, $sp, 0x1f
    a1 = sp + 0x1e;                                             // 0x0055c10c: addiu $a1, $sp, 0x1e
    func_0055e450();  // 55e450                                 // 0x0055c110: jal 0x55e450
    a2 = sp + 0x18;                                             // 0x0055c114: addiu $a2, $sp, 0x18
    t0 = *(int32_t*)((sp) + 0x18);                              // 0x0055c118: lw $t0, 0x18($sp)
    a2 = 0x63 << 16;                                            // 0x0055c11c: lui $a2, 0x63
    a3 = *(uint8_t*)((sp) + 0x1f);                              // 0x0055c120: lbu $a3, 0x1f($sp)
    a0 = 0x14a5;                                                // 0x0055c124: addiu $a0, $zero, 0x14a5
    a1 = *(uint8_t*)((sp) + 0x1e);                              // 0x0055c128: lbu $a1, 0x1e($sp)
    a2 = 0x00637cc0;  // a2 + 0x7cc0                            // 0x0055c12c: addiu $a2, $a2, 0x7cc0
    v1 = 0;                                                     // 0x0055c130: move $v1, $zero
    v0 = *(uint8_t*)(t0);                                       // 0x0055c134: lbu $v0, 0($t0)
    a3 = lo = (uint64_t)a3 * a0; hi = high32;                   // 0x0055c138: mult $a3, $a3, $a0
    a0 = a1 << 1;                                               // 0x0055c13c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0055c140: addu $a0, $a0, $a1
    t0 = t0 + 1;                                                // 0x0055c144: addiu $t0, $t0, 1
    a0 = a0 << 5;                                               // 0x0055c148: sll $a0, $a0, 5
    a1 = a2 + a3;                                               // 0x0055c14c: addu $a1, $a2, $a3
    a2 = a0 + a1;                                               // 0x0055c150: addu $a2, $a0, $a1
    goto label_0x55c1b4;                                        // 0x0055c154: b 0x55c1b4
    *(uint32_t*)((sp) + 0x18) = t0;                             // 0x0055c158: sw $t0, 0x18($sp)
label_0x55c15c:
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x0055c15c: lw $a0, 0x18($sp)
    a1 = v1 << 1;                                               // 0x0055c160: sll $a1, $v1, 1
    a1 = a1 + v1;                                               // 0x0055c164: addu $a1, $a1, $v1
    at = 1 << 16;                                               // 0x0055c168: lui $at, 1
    a1 = a2 + a1;                                               // 0x0055c16c: addu $a1, $a2, $a1
    v1 = v1 + 1;                                                // 0x0055c170: addiu $v1, $v1, 1
    at = a1 + at;                                               // 0x0055c174: addu $at, $a1, $at
    a0 = *(uint8_t*)(a0);                                       // 0x0055c178: lbu $a0, 0($a0)
    *(uint8_t*)((at) + -0x60d8) = a0;                           // 0x0055c17c: sb $a0, -0x60d8($at)
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x0055c180: lw $a0, 0x18($sp)
    at = 1 << 16;                                               // 0x0055c184: lui $at, 1
    at = a1 + at;                                               // 0x0055c188: addu $at, $a1, $at
    a0 = *(uint8_t*)((a0) + 1);                                 // 0x0055c18c: lbu $a0, 1($a0)
    *(uint8_t*)((at) + -0x60d7) = a0;                           // 0x0055c190: sb $a0, -0x60d7($at)
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x0055c194: lw $a0, 0x18($sp)
    at = 1 << 16;                                               // 0x0055c198: lui $at, 1
    at = a1 + at;                                               // 0x0055c19c: addu $at, $a1, $at
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x0055c1a0: lbu $a0, 2($a0)
    *(uint8_t*)((at) + -0x60d6) = a0;                           // 0x0055c1a4: sb $a0, -0x60d6($at)
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x0055c1a8: lw $a0, 0x18($sp)
    a0 = a0 + 3;                                                // 0x0055c1ac: addiu $a0, $a0, 3
    *(uint32_t*)((sp) + 0x18) = a0;                             // 0x0055c1b0: sw $a0, 0x18($sp)
label_0x55c1b4:
    a0 = (v1 < v0) ? 1 : 0;                                     // 0x0055c1b4: slt $a0, $v1, $v0
    if (a0 != 0) goto label_0x55c15c;                           // 0x0055c1b8: bnez $a0, 0x55c15c
    /* nop */                                                   // 0x0055c1bc: nop 
    a3 = *(uint8_t*)((sp) + 0x1f);                              // 0x0055c1c0: lbu $a3, 0x1f($sp)
    a2 = 0x14a5;                                                // 0x0055c1c4: addiu $a2, $zero, 0x14a5
    a0 = 0x64 << 16;                                            // 0x0055c1c8: lui $a0, 0x64
    v1 = 0x64 << 16;                                            // 0x0055c1cc: lui $v1, 0x64
    a1 = *(uint8_t*)((sp) + 0x1e);                              // 0x0055c1d0: lbu $a1, 0x1e($sp)
    a0 = 0x00641bc8;  // a0 + 0x1bc8                            // 0x0055c1d4: addiu $a0, $a0, 0x1bc8
    v1 = 0x00641388;  // v1 + 0x1388                            // 0x0055c1d8: addiu $v1, $v1, 0x1388
    a2 = lo = (uint64_t)a3 * a2; hi = high32;                   // 0x0055c1dc: mult $a2, $a3, $a2
    a0 = a0 + a2;                                               // 0x0055c1e0: addu $a0, $a0, $a2
    v1 = v1 + a2;                                               // 0x0055c1e4: addu $v1, $v1, $a2
    a0 = a1 + a0;                                               // 0x0055c1e8: addu $a0, $a1, $a0
    v1 = a1 + v1;                                               // 0x0055c1ec: addu $v1, $a1, $v1
    *(uint8_t*)(a0) = v0;                                       // 0x0055c1f0: sb $v0, 0($a0)
    v0 = *(uint8_t*)(v1);                                       // 0x0055c1f4: lbu $v0, 0($v1)
    v0 = v0 | 2;                                                // 0x0055c1f8: ori $v0, $v0, 2
    *(uint8_t*)(v1) = v0;                                       // 0x0055c1fc: sb $v0, 0($v1)
    a0 = 0;                                                     // 0x0055c200: move $a0, $zero
label_0x55c204:
    func_005578f0();  // 5578f0                                 // 0x0055c204: jal 0x5578f0
    /* nop */                                                   // 0x0055c208: nop 
    ra = *(int64_t*)(sp);                                       // 0x0055c20c: ld $ra, 0($sp)
    return;                                                     // 0x0055c210: jr $ra
    sp = sp + 0x20;                                             // 0x0055c214: addiu $sp, $sp, 0x20
}