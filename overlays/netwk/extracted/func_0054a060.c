void func_0054a060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054a060: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x0054a064: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054a068: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054a06c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0054a070: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x0054a074: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x54a12c;                          // 0x0054a078: beq $a0, $v1, 0x54a12c
    v1 = 2;                                                     // 0x0054a07c: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x0054a080: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54a124;                          // 0x0054a084: beq $a0, $v1, 0x54a124
    v1 = a0 + 1;                                                // 0x0054a088: addiu $v1, $a0, 1
    v1 = 1;                                                     // 0x0054a08c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54a0b0;                          // 0x0054a090: beq $a0, $v1, 0x54a0b0
    /* nop */                                                   // 0x0054a094: nop 
    if (a0 == 0) goto label_0x54a0a8;                           // 0x0054a098: beqz $a0, 0x54a0a8
    v1 = a0 + 1;                                                // 0x0054a09c: addiu $v1, $a0, 1
    goto label_0x54a138;                                        // 0x0054a0a0: b 0x54a138
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054a0a4: ld $ra, 0x10($sp)
label_0x54a0a8:
    goto label_0x54a134;                                        // 0x0054a0a8: b 0x54a134
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x0054a0ac: sb $v1, 0xf($s0)
label_0x54a0b0:
    func_00548290();  // 548290                                 // 0x0054a0b0: jal 0x548290
    a0 = 0x20;                                                  // 0x0054a0b4: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x54a0cc;                           // 0x0054a0b8: beqz $v0, 0x54a0cc
    a0 = 0;                                                     // 0x0054a0bc: move $a0, $zero
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x0054a0c0: lb $v0, 0xf($s0)
    v0 = v0 + 1;                                                // 0x0054a0c4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054a0c8: sb $v0, 0xf($s0)
label_0x54a0cc:
    func_00546080();  // 546080                                 // 0x0054a0cc: jal 0x546080
    /* nop */                                                   // 0x0054a0d0: nop 
    a3 = 0x5f << 16;                                            // 0x0054a0d4: lui $a3, 0x5f
    a0 = 0xdc;                                                  // 0x0054a0d8: addiu $a0, $zero, 0xdc
    a1 = 0x104;                                                 // 0x0054a0dc: addiu $a1, $zero, 0x104
    a2 = 2;                                                     // 0x0054a0e0: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0054a0e4: jal 0x545fa0
    a3 = 0x005f10c0;  // a3 + 0x10c0                            // 0x0054a0e8: addiu $a3, $a3, 0x10c0
    a3 = 0x5f << 16;                                            // 0x0054a0ec: lui $a3, 0x5f
    a0 = 0xd2;                                                  // 0x0054a0f0: addiu $a0, $zero, 0xd2
    a1 = 0x11b;                                                 // 0x0054a0f4: addiu $a1, $zero, 0x11b
    a2 = 2;                                                     // 0x0054a0f8: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0054a0fc: jal 0x545fa0
    a3 = 0x005f10e0;  // a3 + 0x10e0                            // 0x0054a100: addiu $a3, $a3, 0x10e0
    a3 = 0x5f << 16;                                            // 0x0054a104: lui $a3, 0x5f
    a0 = 0xd2;                                                  // 0x0054a108: addiu $a0, $zero, 0xd2
    a1 = 0x132;                                                 // 0x0054a10c: addiu $a1, $zero, 0x132
    a2 = 2;                                                     // 0x0054a110: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x0054a114: jal 0x545fa0
    a3 = 0x005f1100;  // a3 + 0x1100                            // 0x0054a118: addiu $a3, $a3, 0x1100
    goto label_0x54a134;                                        // 0x0054a11c: b 0x54a134
    /* nop */                                                   // 0x0054a120: nop 
label_0x54a124:
    goto label_0x54a134;                                        // 0x0054a124: b 0x54a134
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x0054a128: sb $v1, 0xf($s0)
label_0x54a12c:
    *(uint8_t*)((s0) + 0xe) = v1;                               // 0x0054a12c: sb $v1, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = 0;                                // 0x0054a130: sb $zero, 0xf($s0)
label_0x54a134:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054a134: ld $ra, 0x10($sp)
label_0x54a138:
    s0 = *(vec128_t*)(sp);                                      // 0x0054a138: lq $s0, 0($sp)
    return;                                                     // 0x0054a13c: jr $ra
    sp = sp + 0x20;                                             // 0x0054a140: addiu $sp, $sp, 0x20
}