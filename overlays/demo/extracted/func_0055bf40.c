void func_0055bf40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0055bf40: addiu $sp, $sp, -0xa0
    v0 = -1;                                                    // 0x0055bf44: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055bf48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055bf4c: sq $s0, 0($sp)
    g_0024b088 = 0;  // Global at 0x0024b088 (gp-0x6068)        // 0x0055bf50: sw $zero, -0x6068($gp)
    v1 = *(int8_t*)(a0);                                        // 0x0055bf54: lb $v1, 0($a0)
    if (v1 != v0) goto label_0x55bf68;                          // 0x0055bf58: bne $v1, $v0, 0x55bf68
    s0 = a0;                                                    // 0x0055bf5c: move $s0, $a0
    goto label_0x55c184;                                        // 0x0055bf60: b 0x55c184
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055bf64: ld $ra, 0x10($sp)
label_0x55bf68:
    at = 0x31 << 16;                                            // 0x0055bf68: lui $at, 0x31
    g_003137ba = v1;  // Global at 0x003137ba                   // 0x0055bf6c: sh $v1, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x0055bf70: lui $at, 0x31
    func_0034e4b0();  // 34e4b0                                 // 0x0055bf74: jal 0x34e4b0
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x0055bf78: lhu $a0, 0x37ba($at)
    v1 = -1;                                                    // 0x0055bf7c: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x55bf9c;                          // 0x0055bf80: beq $v0, $v1, 0x55bf9c
    /* nop */                                                   // 0x0055bf84: nop 
    at = 0x31 << 16;                                            // 0x0055bf88: lui $at, 0x31
    v0 = g_003137ba;  // Global at 0x003137ba                   // 0x0055bf8c: lhu $v0, 0x37ba($at)
    at = (v0 < 6) ? 1 : 0;                                      // 0x0055bf90: slti $at, $v0, 6
    if (at == 0) goto label_0x55bfb4;                           // 0x0055bf94: beqz $at, 0x55bfb4
    /* nop */                                                   // 0x0055bf98: nop 
label_0x55bf9c:
    at = 0x31 << 16;                                            // 0x0055bf9c: lui $at, 0x31
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x0055bfa0: lhu $a0, 0x37ba($at)
    func_0055be10();  // 55be10                                 // 0x0055bfa4: jal 0x55be10
    a1 = s0;                                                    // 0x0055bfa8: move $a1, $s0
    goto label_0x55c180;                                        // 0x0055bfac: b 0x55c180
    v0 = 0;                                                     // 0x0055bfb0: move $v0, $zero
label_0x55bfb4:
    func_001aad20();  // 1aad20                                 // 0x0055bfb4: jal 0x1aad20
    /* nop */                                                   // 0x0055bfb8: nop 
    at = 0x31 << 16;                                            // 0x0055bfbc: lui $at, 0x31
    func_001aace0();  // 1aace0                                 // 0x0055bfc0: jal 0x1aace0
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x0055bfc4: lhu $a0, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x0055bfc8: lui $at, 0x31
    v0 = 6;                                                     // 0x0055bfcc: addiu $v0, $zero, 6
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x0055bfd0: lhu $a0, 0x37ba($at)
    if (a0 != v0) goto label_0x55c04c;                          // 0x0055bfd4: bne $a0, $v0, 0x55c04c
    v0 = 6;                                                     // 0x0055bfd8: addiu $v0, $zero, 6
    v1 = *(int8_t*)((s0) + 1);                                  // 0x0055bfdc: lb $v1, 1($s0)
    v0 = 9;                                                     // 0x0055bfe0: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x55c048;                          // 0x0055bfe4: bne $v1, $v0, 0x55c048
    /* nop */                                                   // 0x0055bfe8: nop 
    v1 = *(int8_t*)((s0) + 2);                                  // 0x0055bfec: lb $v1, 2($s0)
    v0 = 2;                                                     // 0x0055bff0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x55c048;                          // 0x0055bff4: bne $v1, $v0, 0x55c048
    at = 0x49 << 16;                                            // 0x0055bff8: lui $at, 0x49
    g_004912db = v0;  // Global at 0x004912db                   // 0x0055bffc: sb $v0, 0x12db($at)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x0055c000: lb $v1, 1($s0)
    at = 0x49 << 16;                                            // 0x0055c004: lui $at, 0x49
    v0 = 0x17;                                                  // 0x0055c008: addiu $v0, $zero, 0x17
    g_00491306 = v1;  // Global at 0x00491306                   // 0x0055c00c: sb $v1, 0x1306($at)
    v1 = *(int8_t*)((s0) + 2);                                  // 0x0055c010: lb $v1, 2($s0)
    at = 0x49 << 16;                                            // 0x0055c014: lui $at, 0x49
    g_00491307 = v1;  // Global at 0x00491307                   // 0x0055c018: sb $v1, 0x1307($at)
    v1 = *(int8_t*)((s0) + 3);                                  // 0x0055c01c: lb $v1, 3($s0)
    at = 0x49 << 16;                                            // 0x0055c020: lui $at, 0x49
    g_00491308 = v1;  // Global at 0x00491308                   // 0x0055c024: sb $v1, 0x1308($at)
    at = 0x49 << 16;                                            // 0x0055c028: lui $at, 0x49
    g_00491309 = v0;  // Global at 0x00491309                   // 0x0055c02c: sb $v0, 0x1309($at)
    at = 0x49 << 16;                                            // 0x0055c030: lui $at, 0x49
    g_0049130a = 0;  // Global at 0x0049130a                    // 0x0055c034: sb $zero, 0x130a($at)
    v0 = *(int8_t*)((s0) + 3);                                  // 0x0055c038: lb $v0, 3($s0)
    at = 0x49 << 16;                                            // 0x0055c03c: lui $at, 0x49
    goto label_0x55c0e0;                                        // 0x0055c040: b 0x55c0e0
    g_0049130b = v0;  // Global at 0x0049130b                   // 0x0055c044: sb $v0, 0x130b($at)
label_0x55c048:
    v0 = 6;                                                     // 0x0055c048: addiu $v0, $zero, 6
label_0x55c04c:
    if (a0 != v0) goto label_0x55c0b4;                          // 0x0055c04c: bne $a0, $v0, 0x55c0b4
    v0 = 1;                                                     // 0x0055c050: addiu $v0, $zero, 1
    v1 = *(int8_t*)((s0) + 1);                                  // 0x0055c054: lb $v1, 1($s0)
    v0 = 0xa;                                                   // 0x0055c058: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x55c0b0;                          // 0x0055c05c: bne $v1, $v0, 0x55c0b0
    v1 = 2;                                                     // 0x0055c060: addiu $v1, $zero, 2
    at = 0x49 << 16;                                            // 0x0055c064: lui $at, 0x49
    g_004912db = v1;  // Global at 0x004912db                   // 0x0055c068: sb $v1, 0x12db($at)
    v0 = 0x17;                                                  // 0x0055c06c: addiu $v0, $zero, 0x17
    v1 = *(int8_t*)((s0) + 1);                                  // 0x0055c070: lb $v1, 1($s0)
    at = 0x49 << 16;                                            // 0x0055c074: lui $at, 0x49
    g_00491306 = v1;  // Global at 0x00491306                   // 0x0055c078: sb $v1, 0x1306($at)
    v1 = *(int8_t*)((s0) + 2);                                  // 0x0055c07c: lb $v1, 2($s0)
    at = 0x49 << 16;                                            // 0x0055c080: lui $at, 0x49
    g_00491307 = v1;  // Global at 0x00491307                   // 0x0055c084: sb $v1, 0x1307($at)
    at = 0x49 << 16;                                            // 0x0055c088: lui $at, 0x49
    g_00491309 = v0;  // Global at 0x00491309                   // 0x0055c08c: sb $v0, 0x1309($at)
    at = 0x49 << 16;                                            // 0x0055c090: lui $at, 0x49
    g_00491308 = 0;  // Global at 0x00491308                    // 0x0055c094: sb $zero, 0x1308($at)
    at = 0x49 << 16;                                            // 0x0055c098: lui $at, 0x49
    g_0049130a = 0;  // Global at 0x0049130a                    // 0x0055c09c: sb $zero, 0x130a($at)
    v0 = *(int8_t*)((s0) + 3);                                  // 0x0055c0a0: lb $v0, 3($s0)
    at = 0x49 << 16;                                            // 0x0055c0a4: lui $at, 0x49
    goto label_0x55c0e0;                                        // 0x0055c0a8: b 0x55c0e0
    g_0049130b = v0;  // Global at 0x0049130b                   // 0x0055c0ac: sb $v0, 0x130b($at)
label_0x55c0b0:
    v0 = 1;                                                     // 0x0055c0b0: addiu $v0, $zero, 1
label_0x55c0b4:
    at = 0x49 << 16;                                            // 0x0055c0b4: lui $at, 0x49
    g_004912db = v0;  // Global at 0x004912db                   // 0x0055c0b8: sb $v0, 0x12db($at)
    v0 = *(int8_t*)((s0) + 1);                                  // 0x0055c0bc: lb $v0, 1($s0)
    at = 0x49 << 16;                                            // 0x0055c0c0: lui $at, 0x49
    g_00491306 = v0;  // Global at 0x00491306                   // 0x0055c0c4: sb $v0, 0x1306($at)
    v0 = *(int8_t*)((s0) + 2);                                  // 0x0055c0c8: lb $v0, 2($s0)
    at = 0x49 << 16;                                            // 0x0055c0cc: lui $at, 0x49
    g_00491307 = v0;  // Global at 0x00491307                   // 0x0055c0d0: sb $v0, 0x1307($at)
    v0 = *(int8_t*)((s0) + 3);                                  // 0x0055c0d4: lb $v0, 3($s0)
    at = 0x49 << 16;                                            // 0x0055c0d8: lui $at, 0x49
    g_00491308 = v0;  // Global at 0x00491308                   // 0x0055c0dc: sb $v0, 0x1308($at)
label_0x55c0e0:
    v0 = 1;                                                     // 0x0055c0e0: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x0055c0e4: lui $at, 0x31
    g_003137a0 = v0;  // Global at 0x003137a0                   // 0x0055c0e8: sb $v0, 0x37a0($at)
    at = 0x31 << 16;                                            // 0x0055c0ec: lui $at, 0x31
    func_0034d220();  // 34d220                                 // 0x0055c0f0: jal 0x34d220
    g_003137dc = v0;  // Global at 0x003137dc                   // 0x0055c0f4: sb $v0, 0x37dc($at)
    g_0024b084 = 0;  // Global at 0x0024b084 (gp-0x606c)        // 0x0055c0f8: sw $zero, -0x606c($gp)
    a1 = 0x57 << 16;                                            // 0x0055c0fc: lui $a1, 0x57
    a2 = *(int8_t*)(s0);                                        // 0x0055c100: lb $a2, 0($s0)
    a0 = sp + 0x20;                                             // 0x0055c104: addiu $a0, $sp, 0x20
    a3 = *(int8_t*)((s0) + 1);                                  // 0x0055c108: lb $a3, 1($s0)
    t0 = *(int8_t*)((s0) + 2);                                  // 0x0055c10c: lb $t0, 2($s0)
    func_0010a4d8();  // 10a4d8                                 // 0x0055c110: jal 0x10a4d8
    a1 = 0x0056c520;  // a1 + -0x3ae0                           // 0x0055c114: addiu $a1, $a1, -0x3ae0
    s0 = *(int8_t*)((s0) + 3);                                  // 0x0055c118: lb $s0, 3($s0)
    func_0010ae00();  // 10ae00                                 // 0x0055c11c: jal 0x10ae00
    a0 = sp + 0x20;                                             // 0x0055c120: addiu $a0, $sp, 0x20
    v1 = s0 + 0x61;                                             // 0x0055c124: addiu $v1, $s0, 0x61
    v0 = v0 + sp;                                               // 0x0055c128: addu $v0, $v0, $sp
    *(uint8_t*)((v0) + 0x20) = v1;                              // 0x0055c12c: sb $v1, 0x20($v0)
    a1 = 0x57 << 16;                                            // 0x0055c130: lui $a1, 0x57
    a0 = sp + 0x20;                                             // 0x0055c134: addiu $a0, $sp, 0x20
    *(uint8_t*)((v0) + 0x21) = 0;                               // 0x0055c138: sb $zero, 0x21($v0)
    func_0010a860();  // 10a860                                 // 0x0055c13c: jal 0x10a860
    a1 = 0x0056c538;  // a1 + -0x3ac8                           // 0x0055c140: addiu $a1, $a1, -0x3ac8
    func_001aaca0();  // 1aaca0                                 // 0x0055c144: jal 0x1aaca0
    a0 = sp + 0x20;                                             // 0x0055c148: addiu $a0, $sp, 0x20
    if (v0 < 0) goto label_0x55c17c;                            // 0x0055c14c: bltz $v0, 0x55c17c
    at = 0x2b << 16;                                            // 0x0055c150: lui $at, 0x2b
    a2 = v0;                                                    // 0x0055c154: move $a2, $v0
    a0 = g_002aa878;  // Global at 0x002aa878                   // 0x0055c158: lw $a0, -0x5788($at)
    func_0012a378();  // 12a378                                 // 0x0055c15c: jal 0x12a378
    a1 = 3;                                                     // 0x0055c160: addiu $a1, $zero, 3
    func_001ae450();  // 1ae450                                 // 0x0055c164: jal 0x1ae450
    a0 = 0;                                                     // 0x0055c168: move $a0, $zero
    func_001ad8f0();  // 1ad8f0                                 // 0x0055c16c: jal 0x1ad8f0
    a0 = 0;                                                     // 0x0055c170: move $a0, $zero
    v0 = 1;                                                     // 0x0055c174: addiu $v0, $zero, 1
    g_0024b084 = v0;  // Global at 0x0024b084 (gp-0x606c)       // 0x0055c178: sw $v0, -0x606c($gp)
label_0x55c17c:
    v0 = 0;                                                     // 0x0055c17c: move $v0, $zero
label_0x55c180:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055c180: ld $ra, 0x10($sp)
label_0x55c184:
    s0 = *(vec128_t*)(sp);                                      // 0x0055c184: lq $s0, 0($sp)
    return;                                                     // 0x0055c188: jr $ra
    sp = sp + 0xa0;                                             // 0x0055c18c: addiu $sp, $sp, 0xa0
}