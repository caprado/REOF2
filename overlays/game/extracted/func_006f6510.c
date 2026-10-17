void func_006f6510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x006f6510: lhu $a1, 0x546($a0)
    v1 = 0xff;                                                  // 0x006f6514: addiu $v1, $zero, 0xff
    v0 = 0x0024a408;  // gp-0x6ce8                              // 0x006f6518: addiu $v0, $gp, -0x6ce8
    a1 = a1 | 4;                                                // 0x006f651c: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006f6520: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006f6524: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006f6528: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x006f652c: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006f6530: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006f6534: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006f6538: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006f653c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006f6540: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006f6544: jr $v0
    /* nop */                                                   // 0x006f6548: nop 
    /* nop */                                                   // 0x006f654c: nop 
    sp = sp + -0x20;                                            // 0x006f6550: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x006f6554: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f6558: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f655c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f6560: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f65c4;                          // 0x006f6564: beq $a1, $v1, 0x6f65c4
    s0 = a0;                                                    // 0x006f6568: move $s0, $a0
    v1 = 1;                                                     // 0x006f656c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6f65ac;                          // 0x006f6570: beq $a1, $v1, 0x6f65ac
    /* nop */                                                   // 0x006f6574: nop 
    if (a1 == 0) goto label_0x6f6588;                           // 0x006f6578: beqz $a1, 0x6f6588
    /* nop */                                                   // 0x006f657c: nop 
    goto label_0x6f65e4;                                        // 0x006f6580: b 0x6f65e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f6584: ld $ra, 0x10($sp)
label_0x6f6588:
    v0 = a1 + 1;                                                // 0x006f6588: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f658c: mtc1 $zero, $f12
    a1 = 0x15;                                                  // 0x006f6590: addiu $a1, $zero, 0x15
    func_006f7500();  // 6f7500                                 // 0x006f6594: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f6598: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f659c: jal 0x55efb0
    a0 = s0;                                                    // 0x006f65a0: move $a0, $s0
    goto label_0x6f65e0;                                        // 0x006f65a4: b 0x6f65e0
    /* nop */                                                   // 0x006f65a8: nop 
label_0x6f65ac:
    v0 = 0x3f80 << 16;                                          // 0x006f65ac: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f65b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f65b4: jal 0x55eb00
    /* nop */                                                   // 0x006f65b8: nop 
    goto label_0x6f65e0;                                        // 0x006f65bc: b 0x6f65e0
    /* nop */                                                   // 0x006f65c0: nop 
label_0x6f65c4:
    v0 = 1;                                                     // 0x006f65c4: addiu $v0, $zero, 1
    a1 = 0x15;                                                  // 0x006f65c8: addiu $a1, $zero, 0x15
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f65cc: mtc1 $zero, $f12
    func_006f7500();  // 6f7500                                 // 0x006f65d0: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f65d4: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f65d8: jal 0x55efb0
    a0 = s0;                                                    // 0x006f65dc: move $a0, $s0
label_0x6f65e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f65e0: ld $ra, 0x10($sp)
label_0x6f65e4:
    s0 = *(vec128_t*)(sp);                                      // 0x006f65e4: lq $s0, 0($sp)
    return;                                                     // 0x006f65e8: jr $ra
    sp = sp + 0x20;                                             // 0x006f65ec: addiu $sp, $sp, 0x20
}