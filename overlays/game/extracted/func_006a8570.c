void func_006a8570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a8570: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006a8574: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a8578: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a857c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a8580: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a861c;                          // 0x006a8584: beq $a1, $v1, 0x6a861c
    s0 = a0;                                                    // 0x006a8588: move $s0, $a0
    v1 = 1;                                                     // 0x006a858c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a85cc;                          // 0x006a8590: beq $a1, $v1, 0x6a85cc
    /* nop */                                                   // 0x006a8594: nop 
    if (a1 == 0) goto label_0x6a85a8;                           // 0x006a8598: beqz $a1, 0x6a85a8
    /* nop */                                                   // 0x006a859c: nop 
    goto label_0x6a8650;                                        // 0x006a85a0: b 0x6a8650
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a85a4: ld $ra, 0x10($sp)
label_0x6a85a8:
    v0 = a1 + 1;                                                // 0x006a85a8: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a85ac: mtc1 $zero, $f12
    a1 = 0x12;                                                  // 0x006a85b0: addiu $a1, $zero, 0x12
    func_006aa920();  // 6aa920                                 // 0x006a85b4: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a85b8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a85bc: jal 0x55efb0
    a0 = s0;                                                    // 0x006a85c0: move $a0, $s0
    goto label_0x6a864c;                                        // 0x006a85c4: b 0x6a864c
    /* nop */                                                   // 0x006a85c8: nop 
label_0x6a85cc:
    v0 = 0x3f80 << 16;                                          // 0x006a85cc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a85d0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a85d4: jal 0x55eb00
    /* nop */                                                   // 0x006a85d8: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006a85dc: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006a85e0: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006a85e4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6a864c;                          // 0x006a85e8: bne $a0, $v1, 0x6a864c
    /* nop */                                                   // 0x006a85ec: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a85f0: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a85f4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a85f8: move $a0, $s0
    a1 = 0x13;                                                  // 0x006a85fc: addiu $a1, $zero, 0x13
    v0 = v0 + 1;                                                // 0x006a8600: addiu $v0, $v0, 1
    func_006aa920();  // 6aa920                                 // 0x006a8604: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8608: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a860c: jal 0x55efb0
    a0 = s0;                                                    // 0x006a8610: move $a0, $s0
    goto label_0x6a864c;                                        // 0x006a8614: b 0x6a864c
    /* nop */                                                   // 0x006a8618: nop 
label_0x6a861c:
    v0 = 0x3f80 << 16;                                          // 0x006a861c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8620: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8624: jal 0x55eb00
    /* nop */                                                   // 0x006a8628: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006a862c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006a8630: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006a8634: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6a864c;                          // 0x006a8638: bne $a0, $v1, 0x6a864c
    a0 = s0;                                                    // 0x006a863c: move $a0, $s0
    a1 = 3;                                                     // 0x006a8640: addiu $a1, $zero, 3
    func_006aa1f0();  // 6aa1f0                                 // 0x006a8644: jal 0x6aa1f0
    a2 = 6;                                                     // 0x006a8648: addiu $a2, $zero, 6
label_0x6a864c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a864c: ld $ra, 0x10($sp)
label_0x6a8650:
    s0 = *(vec128_t*)(sp);                                      // 0x006a8650: lq $s0, 0($sp)
    return;                                                     // 0x006a8654: jr $ra
    sp = sp + 0x20;                                             // 0x006a8658: addiu $sp, $sp, 0x20
}