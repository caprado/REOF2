void func_00683140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00683140: addiu $sp, $sp, -0x50
    v0 = 5;                                                     // 0x00683144: addiu $v0, $zero, 5
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00683148: sd $ra, 0x20($sp)
    v1 = 1;                                                     // 0x0068314c: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00683150: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00683154: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00683158: move $s1, $a0
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0068315c: sh $v0, 0x546($a0)
    v0 = 0x3f80 << 16;                                          // 0x00683160: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00683164: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00683168: jal 0x55eb00
    *(uint8_t*)((a0) + 0xc9e) = v1;                             // 0x0068316c: sb $v1, 0xc9e($a0)
    func_00550c80();  // 550c80                                 // 0x00683170: jal 0x550c80
    a0 = *(uint8_t*)((s1) + 0xad0);                             // 0x00683174: lbu $a0, 0xad0($s1)
    v1 = 1;                                                     // 0x00683178: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x683198;                          // 0x0068317c: beq $v0, $v1, 0x683198
    v1 = 6;                                                     // 0x00683180: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x683198;                          // 0x00683184: beq $v0, $v1, 0x683198
    /* nop */                                                   // 0x00683188: nop 
    v1 = 5;                                                     // 0x0068318c: addiu $v1, $zero, 5
    if (v0 != v1) goto label_0x6831c8;                          // 0x00683190: bne $v0, $v1, 0x6831c8
    /* nop */                                                   // 0x00683194: nop 
label_0x683198:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00683198: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x0068319c: move $a0, $s1
    a1 = 0x34;                                                  // 0x006831a0: addiu $a1, $zero, 0x34
    a2 = 0;                                                     // 0x006831a4: move $a2, $zero
    v0 = v0 + 1;                                                // 0x006831a8: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006831ac: sb $v0, 0xa($s1)
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x006831b0: lbu $v0, 0x115($s1)
    v0 = v0 | 1;                                                // 0x006831b4: ori $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x006831b8: jal 0x686670
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x006831bc: sb $v0, 0x115($s1)
    goto label_0x6832d0;                                        // 0x006831c0: b 0x6832d0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006831c4: ld $ra, 0x20($sp)
label_0x6831c8:
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x006831c8: sw $zero, 0x40($sp)
    s0 = sp + 0x48;                                             // 0x006831cc: addiu $s0, $sp, 0x48
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x006831d0: sw $zero, 0x44($sp)
    v0 = 0x41c8 << 16;                                          // 0x006831d4: lui $v0, 0x41c8
    *(uint32_t*)(s0) = v0;                                      // 0x006831d8: sw $v0, 0($s0)
    a0 = s1;                                                    // 0x006831dc: move $a0, $s1
    a1 = sp + 0x40;                                             // 0x006831e0: addiu $a1, $sp, 0x40
    func_00611cf0();  // 611cf0                                 // 0x006831e4: jal 0x611cf0
    a2 = sp + 0x30;                                             // 0x006831e8: addiu $a2, $sp, 0x30
    a0 = sp + 0x40;                                             // 0x006831ec: addiu $a0, $sp, 0x40
    a1 = s1 + 0x38;                                             // 0x006831f0: addiu $a1, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x006831f4: jal 0x3434f0
    a2 = sp + 0x30;                                             // 0x006831f8: addiu $a2, $sp, 0x30
    v0 = 0x4248 << 16;                                          // 0x006831fc: lui $v0, 0x4248
    *(uint8_t*)((s1) + 0xab8) = 0;                              // 0x00683200: sb $zero, 0xab8($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00683204: mtc1 $v0, $f12
    a0 = sp + 0x40;                                             // 0x00683208: addiu $a0, $sp, 0x40
    a1 = s1;                                                    // 0x0068320c: move $a1, $s1
    a2 = 4;                                                     // 0x00683210: addiu $a2, $zero, 4
    func_005ae270();  // 5ae270                                 // 0x00683214: jal 0x5ae270
    *(uint8_t*)((s1) + 0xab9) = 0;                              // 0x00683218: sb $zero, 0xab9($s1)
    v0 = *(uint8_t*)((s1) + 0xab8);                             // 0x0068321c: lbu $v0, 0xab8($s1)
    if (v0 == 0) goto label_0x683270;                           // 0x00683220: beqz $v0, 0x683270
    a0 = s1;                                                    // 0x00683224: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x00683228: lbu $v1, 0xab9($s1)
    v0 = 7;                                                     // 0x0068322c: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x683240;                          // 0x00683230: beq $v1, $v0, 0x683240
    /* nop */                                                   // 0x00683234: nop 
    goto label_0x68327c;                                        // 0x00683238: b 0x68327c
    FPU_F2 = *(float*)((s1) + 0xd60);  // Load float            // 0x0068323c: lwc1 $f2, 0xd60($s1)
label_0x683240:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00683240: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x00683244: move $a0, $s1
    a1 = 0x34;                                                  // 0x00683248: addiu $a1, $zero, 0x34
    a2 = 0;                                                     // 0x0068324c: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00683250: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00683254: sb $v0, 0xa($s1)
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x00683258: lbu $v0, 0x115($s1)
    v0 = v0 | 1;                                                // 0x0068325c: ori $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00683260: jal 0x686670
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x00683264: sb $v0, 0x115($s1)
    goto label_0x683278;                                        // 0x00683268: b 0x683278
    /* nop */                                                   // 0x0068326c: nop 
label_0x683270:
    func_00685230();  // 685230                                 // 0x00683270: jal 0x685230
    /* nop */                                                   // 0x00683274: nop 
label_0x683278:
    FPU_F2 = *(float*)((s1) + 0xd60);  // Load float            // 0x00683278: lwc1 $f2, 0xd60($s1)
label_0x68327c:
    v0 = 0x40a0 << 16;                                          // 0x0068327c: lui $v0, 0x40a0
    FPU_F1 = *(float*)((s1) + 0xd64);  // Load float            // 0x00683280: lwc1 $f1, 0xd64($s1)
    a2 = 0x72 << 16;                                            // 0x00683284: lui $a2, 0x72
    FPU_F0 = *(float*)((s1) + 0xd68);  // Load float            // 0x00683288: lwc1 $f0, 0xd68($s1)
    a1 = sp + 0x40;                                             // 0x0068328c: addiu $a1, $sp, 0x40
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00683290: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x00683294: move $a0, $s1
    a2 = 0x007267c8;  // a2 + 0x67c8                            // 0x00683298: addiu $a2, $a2, 0x67c8
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x0068329c: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x006832a0: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x006832a4: swc1 $f0, 8($a1)
    FPU_F1 = *(float*)((s1) + 0xcc);  // Load float             // 0x006832a8: lwc1 $f1, 0xcc($s1)
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x006832ac: lwc1 $f0, 0x40($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006832b0: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x006832b4: swc1 $f0, 0x40($sp)
    FPU_F1 = *(float*)((s1) + 0xd4);  // Load float             // 0x006832b8: lwc1 $f1, 0xd4($s1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006832bc: lwc1 $f0, 0($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006832c0: add.s $f0, $f0, $f1
    func_00615db0();  // 615db0                                 // 0x006832c4: jal 0x615db0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006832c8: swc1 $f0, 0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006832cc: ld $ra, 0x20($sp)
label_0x6832d0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006832d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006832d4: lq $s0, 0($sp)
    return;                                                     // 0x006832d8: jr $ra
    sp = sp + 0x50;                                             // 0x006832dc: addiu $sp, $sp, 0x50
}