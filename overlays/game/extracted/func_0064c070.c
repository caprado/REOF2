void func_0064c070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0064c070: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0064c074: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064c078: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0064c07c: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x0064c080: move $s0, $a0
    v0 = v0 | 0x10;                                             // 0x0064c084: ori $v0, $v0, 0x10
    func_0063b190();  // 63b190                                 // 0x0064c088: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0064c08c: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x64c0bc;                           // 0x0064c090: beqz $v0, 0x64c0bc
    v1 = 1;                                                     // 0x0064c094: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0064c098: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0064c09c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0064c0a0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0064c0a4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064c0a8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064c0ac: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064c0b0: sb $zero, 0xb($s0)
    goto label_0x64c1a4;                                        // 0x0064c0b4: b 0x64c1a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064c0b8: ld $ra, 0x10($sp)
label_0x64c0bc:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0064c0bc: lbu $a0, 9($s0)
    v1 = 0x55;                                                  // 0x0064c0c0: addiu $v1, $zero, 0x55
    if (a0 == v1) goto label_0x64c100;                          // 0x0064c0c4: beq $a0, $v1, 0x64c100
    v1 = 0x54;                                                  // 0x0064c0c8: addiu $v1, $zero, 0x54
    if (a0 == v1) goto label_0x64c0e8;                          // 0x0064c0cc: beq $a0, $v1, 0x64c0e8
    /* nop */                                                   // 0x0064c0d0: nop 
    v1 = 0x53;                                                  // 0x0064c0d4: addiu $v1, $zero, 0x53
    if (a0 == v1) goto label_0x64c114;                          // 0x0064c0d8: beq $a0, $v1, 0x64c114
    /* nop */                                                   // 0x0064c0dc: nop 
    goto label_0x64c118;                                        // 0x0064c0e0: b 0x64c118
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c0e4: lbu $a0, 0xa($s0)
label_0x64c0e8:
    func_00632da0();  // 632da0                                 // 0x0064c0e8: jal 0x632da0
    a0 = s0;                                                    // 0x0064c0ec: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0064c0f0: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x0064c0f4: addu $v1, $v1, $v0
    goto label_0x64c114;                                        // 0x0064c0f8: b 0x64c114
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0064c0fc: sh $v1, 0x92($s0)
label_0x64c100:
    func_00632da0();  // 632da0                                 // 0x0064c100: jal 0x632da0
    a0 = s0;                                                    // 0x0064c104: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0064c108: lh $v1, 0x92($s0)
    v1 = v1 - v0;                                               // 0x0064c10c: subu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0064c110: sh $v1, 0x92($s0)
label_0x64c114:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c114: lbu $a0, 0xa($s0)
label_0x64c118:
    v1 = 2;                                                     // 0x0064c118: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64c190;                          // 0x0064c11c: beq $a0, $v1, 0x64c190
    v1 = 1;                                                     // 0x0064c120: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64c144;                          // 0x0064c124: beq $a0, $v1, 0x64c144
    /* nop */                                                   // 0x0064c128: nop 
    if (a0 == 0) goto label_0x64c13c;                           // 0x0064c12c: beqz $a0, 0x64c13c
    /* nop */                                                   // 0x0064c130: nop 
    goto label_0x64c1a0;                                        // 0x0064c134: b 0x64c1a0
    /* nop */                                                   // 0x0064c138: nop 
label_0x64c13c:
    v0 = a0 + 1;                                                // 0x0064c13c: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064c140: sb $v0, 0xa($s0)
label_0x64c144:
    v1 = 0x23;                                                  // 0x0064c144: addiu $v1, $zero, 0x23
    v0 = 1;                                                     // 0x0064c148: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064c14c: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0064c150: move $a0, $s0
    func_0063b170();  // 63b170                                 // 0x0064c154: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0064c158: sb $v0, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0064c15c: lui $v0, 0x3f80
    a1 = 0x1012;                                                // 0x0064c160: addiu $a1, $zero, 0x1012
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0064c164: sw $v0, 0xbc0($s0)
    v0 = *(int16_t*)((s0) + 0x520);                             // 0x0064c168: lh $v0, 0x520($s0)
    if (v0 == a1) goto label_0x64c194;                          // 0x0064c16c: beq $v0, $a1, 0x64c194
    v0 = 0x3f80 << 16;                                          // 0x0064c170: lui $v0, 0x3f80
    v0 = 0x41f0 << 16;                                          // 0x0064c174: lui $v0, 0x41f0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064c178: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064c17c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064c180: jal 0x5a4bf0
    a0 = s0;                                                    // 0x0064c184: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x0064c188: jal 0x55efb0
    a0 = s0;                                                    // 0x0064c18c: move $a0, $s0
label_0x64c190:
    v0 = 0x3f80 << 16;                                          // 0x0064c190: lui $v0, 0x3f80
label_0x64c194:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064c194: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064c198: jal 0x55eb00
    a0 = s0;                                                    // 0x0064c19c: move $a0, $s0
label_0x64c1a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064c1a0: ld $ra, 0x10($sp)
label_0x64c1a4:
    s0 = *(vec128_t*)(sp);                                      // 0x0064c1a4: lq $s0, 0($sp)
    return;                                                     // 0x0064c1a8: jr $ra
    sp = sp + 0x20;                                             // 0x0064c1ac: addiu $sp, $sp, 0x20
}