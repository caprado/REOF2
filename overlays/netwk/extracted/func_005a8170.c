void func_005a8170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a8170: addiu $sp, $sp, -0x30
    v0 = 4 << 16;                                               // 0x005a8174: lui $v0, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a8178: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a817c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a8180: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005a8184: move $s1, $a0
    s0 = *(int16_t*)((a0) + 0x534);                             // 0x005a8188: lh $s0, 0x534($a0)
    func_00548290();  // 548290                                 // 0x005a818c: jal 0x548290
    a0 = 0x00040004;  // v0 | 4                                 // 0x005a8190: ori $a0, $v0, 4
    if (v0 == 0) goto label_0x5a8208;                           // 0x005a8194: beqz $v0, 0x5a8208
    /* nop */                                                   // 0x005a8198: nop 
    s0 = s0 + -1;                                               // 0x005a819c: addiu $s0, $s0, -1
    if (s0 > 0) goto label_0x5a81d8;                            // 0x005a81a0: bgtz $s0, 0x5a81d8
    a0 = 0;                                                     // 0x005a81a4: move $a0, $zero
    goto label_0x5a81d8;                                        // 0x005a81a8: b 0x5a81d8
    s0 = 0xb;                                                   // 0x005a81ac: addiu $s0, $zero, 0xb
label_0x5a81b0:
    s0 = s0 + -1;                                               // 0x005a81b0: addiu $s0, $s0, -1
    if (s0 > 0) goto label_0x5a81c0;                            // 0x005a81b4: bgtz $s0, 0x5a81c0
    /* nop */                                                   // 0x005a81b8: nop 
    s0 = 0xb;                                                   // 0x005a81bc: addiu $s0, $zero, 0xb
label_0x5a81c0:
    a0 = a0 + 1;                                                // 0x005a81c0: addiu $a0, $a0, 1
    at = (a0 < 0x11) ? 1 : 0;                                   // 0x005a81c4: slti $at, $a0, 0x11
    if (at != 0) goto label_0x5a81dc;                           // 0x005a81c8: bnez $at, 0x5a81dc
    v1 = s0 << 1;                                               // 0x005a81cc: sll $v1, $s0, 1
    goto label_0x5a81ec;                                        // 0x005a81d0: b 0x5a81ec
    s0 = 1;                                                     // 0x005a81d4: addiu $s0, $zero, 1
label_0x5a81d8:
    v1 = s0 << 1;                                               // 0x005a81d8: sll $v1, $s0, 1
label_0x5a81dc:
    v1 = s1 + v1;                                               // 0x005a81dc: addu $v1, $s1, $v1
    v1 = *(int16_t*)((v1) + 0x4b2);                             // 0x005a81e0: lh $v1, 0x4b2($v1)
    if (v1 < 0) goto label_0x5a81b0;                            // 0x005a81e4: bltz $v1, 0x5a81b0
    /* nop */                                                   // 0x005a81e8: nop 
label_0x5a81ec:
    v1 = *(int16_t*)((s1) + 0x534);                             // 0x005a81ec: lh $v1, 0x534($s1)
    if (v1 == s0) goto label_0x5a8200;                          // 0x005a81f0: beq $v1, $s0, 0x5a8200
    a0 = 0;                                                     // 0x005a81f4: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005a81f8: jal 0x1b8010
    /* nop */                                                   // 0x005a81fc: nop 
label_0x5a8200:
    goto label_0x5a828c;                                        // 0x005a8200: b 0x5a828c
    *(uint16_t*)((s1) + 0x534) = s0;                            // 0x005a8204: sh $s0, 0x534($s1)
label_0x5a8208:
    v0 = 8 << 16;                                               // 0x005a8208: lui $v0, 8
    func_00548290();  // 548290                                 // 0x005a820c: jal 0x548290
    a0 = 0x00080008;  // v0 | 8                                 // 0x005a8210: ori $a0, $v0, 8
    if (v0 == 0) goto label_0x5a828c;                           // 0x005a8214: beqz $v0, 0x5a828c
    /* nop */                                                   // 0x005a8218: nop 
    s0 = s0 + 1;                                                // 0x005a821c: addiu $s0, $s0, 1
    at = (s0 < 0xc) ? 1 : 0;                                    // 0x005a8220: slti $at, $s0, 0xc
    if (at != 0) goto label_0x5a8260;                           // 0x005a8224: bnez $at, 0x5a8260
    a0 = 0;                                                     // 0x005a8228: move $a0, $zero
    goto label_0x5a8260;                                        // 0x005a822c: b 0x5a8260
    s0 = 1;                                                     // 0x005a8230: addiu $s0, $zero, 1
label_0x5a8234:
    s0 = s0 + 1;                                                // 0x005a8234: addiu $s0, $s0, 1
    at = (s0 < 0xc) ? 1 : 0;                                    // 0x005a8238: slti $at, $s0, 0xc
    if (at != 0) goto label_0x5a8248;                           // 0x005a823c: bnez $at, 0x5a8248
    /* nop */                                                   // 0x005a8240: nop 
    s0 = 1;                                                     // 0x005a8244: addiu $s0, $zero, 1
label_0x5a8248:
    a0 = a0 + 1;                                                // 0x005a8248: addiu $a0, $a0, 1
    at = (a0 < 0x11) ? 1 : 0;                                   // 0x005a824c: slti $at, $a0, 0x11
    if (at != 0) goto label_0x5a8264;                           // 0x005a8250: bnez $at, 0x5a8264
    v1 = s0 << 1;                                               // 0x005a8254: sll $v1, $s0, 1
    goto label_0x5a8274;                                        // 0x005a8258: b 0x5a8274
    s0 = 1;                                                     // 0x005a825c: addiu $s0, $zero, 1
label_0x5a8260:
    v1 = s0 << 1;                                               // 0x005a8260: sll $v1, $s0, 1
label_0x5a8264:
    v1 = s1 + v1;                                               // 0x005a8264: addu $v1, $s1, $v1
    v1 = *(int16_t*)((v1) + 0x4b2);                             // 0x005a8268: lh $v1, 0x4b2($v1)
    if (v1 < 0) goto label_0x5a8234;                            // 0x005a826c: bltz $v1, 0x5a8234
    /* nop */                                                   // 0x005a8270: nop 
label_0x5a8274:
    v1 = *(int16_t*)((s1) + 0x534);                             // 0x005a8274: lh $v1, 0x534($s1)
    if (v1 == s0) goto label_0x5a8288;                          // 0x005a8278: beq $v1, $s0, 0x5a8288
    a0 = 0;                                                     // 0x005a827c: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005a8280: jal 0x1b8010
    /* nop */                                                   // 0x005a8284: nop 
label_0x5a8288:
    *(uint16_t*)((s1) + 0x534) = s0;                            // 0x005a8288: sh $s0, 0x534($s1)
label_0x5a828c:
    v1 = *(int16_t*)((s1) + 0x534);                             // 0x005a828c: lh $v1, 0x534($s1)
    v1 = v1 << 1;                                               // 0x005a8290: sll $v1, $v1, 1
    v1 = v1 + s1;                                               // 0x005a8294: addu $v1, $v1, $s1
    v1 = *(int16_t*)((v1) + 0x4b2);                             // 0x005a8298: lh $v1, 0x4b2($v1)
    *(uint16_t*)((s1) + 6) = v1;                                // 0x005a829c: sh $v1, 6($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a82a0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a82a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a82a8: lq $s0, 0($sp)
    return;                                                     // 0x005a82ac: jr $ra
    sp = sp + 0x30;                                             // 0x005a82b0: addiu $sp, $sp, 0x30
}