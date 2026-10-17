void func_00553fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00553fe0: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x00553fe4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00553fe8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00553fec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00553ff0: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x00553ff4: lbu $a1, 8($a0)
    s1 = *(int32_t*)((a0) + 0x28);                              // 0x00553ff8: lw $s1, 0x28($a0)
    if (a1 == v1) goto label_0x554020;                          // 0x00553ffc: beq $a1, $v1, 0x554020
    s0 = a0;                                                    // 0x00554000: move $s0, $a0
    if (a1 == 0) goto label_0x554014;                           // 0x00554004: beqz $a1, 0x554014
    /* nop */                                                   // 0x00554008: nop 
    goto label_0x5540c0;                                        // 0x0055400c: b 0x5540c0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00554010: ld $ra, 0x20($sp)
label_0x554014:
    v0 = a1 + 1;                                                // 0x00554014: addiu $v0, $a1, 1
    func_005b3640();  // 5b3640                                 // 0x00554018: jal 0x5b3640
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055401c: sb $v0, 8($s0)
label_0x554020:
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00554020: lwc1 $f1, 0x3c($s0)
    v0 = 0x424c << 16;                                          // 0x00554024: lui $v0, 0x424c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00554028: mtc1 $v0, $f0
    a0 = s0 + 0x38;                                             // 0x0055402c: addiu $a0, $s0, 0x38
    a1 = sp + 0x3f;                                             // 0x00554030: addiu $a1, $sp, 0x3f
    a2 = 0xff;                                                  // 0x00554034: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00554038: sub.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x0055403c: jal 0x5f2b60
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00554040: swc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x00554044: swc1 $f0, 0x170($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00554048: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x0055404c: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00554050: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5540bc;                         // 0x00554054: bc1f 0x5540bc
    /* nop */                                                   // 0x00554058: nop 
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0055405c: lwc1 $f2, 0x38($s0)
    a0 = s1;                                                    // 0x00554060: move $a0, $s1
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00554064: lwc1 $f1, 0x3c($s0)
    a1 = 1;                                                     // 0x00554068: addiu $a1, $zero, 1
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0055406c: lwc1 $f0, 0x40($s0)
    a2 = 0;                                                     // 0x00554070: move $a2, $zero
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00554074: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00554078: swc1 $f1, 0x3c($s1)
    func_001b8a80();  // 1b8a80                                 // 0x0055407c: jal 0x1b8a80
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00554080: swc1 $f0, 0x40($s1)
    FPU_F2 = *(float*)((s1) + 0x44);  // Load float             // 0x00554084: lwc1 $f2, 0x44($s1)
    a0 = s0;                                                    // 0x00554088: move $a0, $s0
    FPU_F1 = *(float*)((s1) + 0x48);  // Load float             // 0x0055408c: lwc1 $f1, 0x48($s1)
    FPU_F0 = *(float*)((s1) + 0x4c);  // Load float             // 0x00554090: lwc1 $f0, 0x4c($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00554094: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00554098: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0055409c: swc1 $f0, 0x40($s1)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x005540a0: lbu $v0, 8($s0)
    v0 = v0 + 1;                                                // 0x005540a4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005540a8: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005540ac: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x005540b0: ori $v0, $v0, 1
    func_005525f0();  // 5525f0                                 // 0x005540b4: jal 0x5525f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005540b8: sb $v0, 0x115($s0)
label_0x5540bc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005540bc: ld $ra, 0x20($sp)
label_0x5540c0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005540c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005540c4: lq $s0, 0($sp)
    return;                                                     // 0x005540c8: jr $ra
    sp = sp + 0x40;                                             // 0x005540cc: addiu $sp, $sp, 0x40
}