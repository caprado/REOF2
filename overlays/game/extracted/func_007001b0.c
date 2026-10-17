void func_007001b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007001b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007001b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007001b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007001bc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x007001c0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xa);                               // 0x007001c4: lbu $a0, 0xa($a0)
    if (a0 == 0) goto label_0x7001e8;                           // 0x007001c8: beqz $a0, 0x7001e8
    v1 = 0xff;                                                  // 0x007001cc: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x7001e0;                          // 0x007001d0: beq $a0, $v1, 0x7001e0
    /* nop */                                                   // 0x007001d4: nop 
    goto label_0x7002b4;                                        // 0x007001d8: b 0x7002b4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007001dc: ld $ra, 0x20($sp)
label_0x7001e0:
    v0 = 0x47;                                                  // 0x007001e0: addiu $v0, $zero, 0x47
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x007001e4: sb $v0, 0xc54($s0)
label_0x7001e8:
    *(uint8_t*)((s0) + 0xd6e) = 0;                              // 0x007001e8: sb $zero, 0xd6e($s0)
    a1 = s0;                                                    // 0x007001ec: move $a1, $s0
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x007001f0: lbu $a0, 0xad0($s0)
    a2 = s0 + 0xd20;                                            // 0x007001f4: addiu $a2, $s0, 0xd20
    a3 = s0 + 0xac8;                                            // 0x007001f8: addiu $a3, $s0, 0xac8
    func_00550650();  // 550650                                 // 0x007001fc: jal 0x550650
    t0 = 0;                                                     // 0x00700200: move $t0, $zero
    if (v0 == 0) goto label_0x7002b0;                           // 0x00700204: beqz $v0, 0x7002b0
    /* nop */                                                   // 0x00700208: nop 
    v0 = *(uint8_t*)((s0) + 0xad0);                             // 0x0070020c: lbu $v0, 0xad0($s0)
    v0 = (v0 < 0x10) ? 1 : 0;                                   // 0x00700210: slti $v0, $v0, 0x10
    if (v0 != 0) goto label_0x700220;                           // 0x00700214: bnez $v0, 0x700220
    v0 = 0;                                                     // 0x00700218: move $v0, $zero
    v0 = 3;                                                     // 0x0070021c: addiu $v0, $zero, 3
label_0x700220:
    s1 = v0 & 0xff;                                             // 0x00700220: andi $s1, $v0, 0xff
    v0 = 0x4220 << 16;                                          // 0x00700224: lui $v0, 0x4220
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00700228: mtc1 $v0, $f12
    func_00702680();  // 702680                                 // 0x0070022c: jal 0x702680
    a0 = s0;                                                    // 0x00700230: move $a0, $s0
    v0 = v0 & 0xff;                                             // 0x00700234: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x700250;                           // 0x00700238: bnez $v0, 0x700250
    /* nop */                                                   // 0x0070023c: nop 
    v0 = s1 & 0xff;                                             // 0x00700240: andi $v0, $s1, 0xff
    v0 = v0 + 2;                                                // 0x00700244: addiu $v0, $v0, 2
    goto label_0x70025c;                                        // 0x00700248: b 0x70025c
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0070024c: sb $v0, 9($s0)
label_0x700250:
    v0 = s1 & 0xff;                                             // 0x00700250: andi $v0, $s1, 0xff
    v0 = v0 + 1;                                                // 0x00700254: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00700258: sb $v0, 9($s0)
label_0x70025c:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0070025c: sb $zero, 0xa($s0)
    v0 = 0x6e;                                                  // 0x00700260: addiu $v0, $zero, 0x6e
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00700264: sb $zero, 0xb($s0)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00700268: lhu $v1, 0x1f2($s0)
    if (v1 == v0) goto label_0x700284;                          // 0x0070026c: beq $v1, $v0, 0x700284
    v0 = 0x3f80 << 16;                                          // 0x00700270: lui $v0, 0x3f80
    v0 = 0x6f;                                                  // 0x00700274: addiu $v0, $zero, 0x6f
    if (v1 != v0) goto label_0x700298;                          // 0x00700278: bne $v1, $v0, 0x700298
    v0 = 0x4120 << 16;                                          // 0x0070027c: lui $v0, 0x4120
    v0 = 0x3f80 << 16;                                          // 0x00700280: lui $v0, 0x3f80
label_0x700284:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00700284: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00700288: jal 0x55eb00
    a0 = s0;                                                    // 0x0070028c: move $a0, $s0
    goto label_0x7002b0;                                        // 0x00700290: b 0x7002b0
    /* nop */                                                   // 0x00700294: nop 
label_0x700298:
    a0 = s0;                                                    // 0x00700298: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070029c: mtc1 $v0, $f13
    a1 = 5;                                                     // 0x007002a0: addiu $a1, $zero, 5
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007002a4: mtc1 $zero, $f12
    func_00701f10();  // 701f10                                 // 0x007002a8: jal 0x701f10
    a2 = 0;                                                     // 0x007002ac: move $a2, $zero
label_0x7002b0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007002b0: ld $ra, 0x20($sp)
label_0x7002b4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007002b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007002b8: lq $s0, 0($sp)
    return;                                                     // 0x007002bc: jr $ra
    sp = sp + 0x30;                                             // 0x007002c0: addiu $sp, $sp, 0x30
}