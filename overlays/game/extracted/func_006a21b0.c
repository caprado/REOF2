void func_006a21b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a21b0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006a21b4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a21b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a21bc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a21c0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a222c;                          // 0x006a21c4: beq $a1, $v1, 0x6a222c
    s0 = a0;                                                    // 0x006a21c8: move $s0, $a0
    v1 = 0xff;                                                  // 0x006a21cc: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6a21f0;                          // 0x006a21d0: beq $a1, $v1, 0x6a21f0
    /* nop */                                                   // 0x006a21d4: nop 
    if (a1 == 0) goto label_0x6a21e8;                           // 0x006a21d8: beqz $a1, 0x6a21e8
    /* nop */                                                   // 0x006a21dc: nop 
    goto label_0x6a2264;                                        // 0x006a21e0: b 0x6a2264
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a21e4: ld $ra, 0x10($sp)
label_0x6a21e8:
    func_00615060();  // 615060                                 // 0x006a21e8: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x006a21ec: lbu $a1, 3($s0)
label_0x6a21f0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a21f0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a21f4: move $a0, $s0
    a1 = 0xc;                                                   // 0x006a21f8: addiu $a1, $zero, 0xc
    a2 = 0xa;                                                   // 0x006a21fc: addiu $a2, $zero, 0xa
    func_006a2850();  // 6a2850                                 // 0x006a2200: jal 0x6a2850
    a3 = 0;                                                     // 0x006a2204: move $a3, $zero
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a2208: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x006a220c: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x6a2224;                          // 0x006a2210: bne $a0, $v1, 0x6a2224
    v1 = 1;                                                     // 0x006a2214: addiu $v1, $zero, 1
    v1 = 0x3e;                                                  // 0x006a2218: addiu $v1, $zero, 0x3e
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006a221c: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x006a2220: addiu $v1, $zero, 1
label_0x6a2224:
    goto label_0x6a2260;                                        // 0x006a2224: b 0x6a2260
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a2228: sb $v1, 0xa($s0)
label_0x6a222c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a222c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a2230: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a2234: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a2238: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a223c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a2240: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a2244: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006a2248: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a224c: lwc1 $f12, 0($v0)
    if (v0 == 0) goto label_0x6a2260;                           // 0x006a2250: beqz $v0, 0x6a2260
    a0 = s0;                                                    // 0x006a2254: move $a0, $s0
    func_006a28d0();  // 6a28d0                                 // 0x006a2258: jal 0x6a28d0
    a1 = 0;                                                     // 0x006a225c: move $a1, $zero
label_0x6a2260:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a2260: ld $ra, 0x10($sp)
label_0x6a2264:
    s0 = *(vec128_t*)(sp);                                      // 0x006a2264: lq $s0, 0($sp)
    return;                                                     // 0x006a2268: jr $ra
    sp = sp + 0x20;                                             // 0x006a226c: addiu $sp, $sp, 0x20
}