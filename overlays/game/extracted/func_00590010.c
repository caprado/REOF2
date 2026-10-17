void func_00590010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00590010: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00590014: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00590018: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059001c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00590020: move $s1, $a0
    v1 = *(int8_t*)((a0) + 7);                                  // 0x00590024: lb $v1, 7($a0)
    if (v1 != 0) goto label_0x59003c;                           // 0x00590028: bnez $v1, 0x59003c
    s0 = a1;                                                    // 0x0059002c: move $s0, $a1
    a0 = s0;                                                    // 0x00590030: move $a0, $s0
    func_00543dc0();  // 543dc0                                 // 0x00590034: jal 0x543dc0
    a1 = 0;                                                     // 0x00590038: move $a1, $zero
label_0x59003c:
    v1 = *(int8_t*)((s1) + 6);                                  // 0x0059003c: lb $v1, 6($s1)
    if (v1 == 0) goto label_0x5900fc;                           // 0x00590040: beqz $v1, 0x5900fc
    a0 = s1;                                                    // 0x00590044: move $a0, $s1
    func_005902f0();  // 5902f0                                 // 0x00590048: jal 0x5902f0
    a1 = s0;                                                    // 0x0059004c: move $a1, $s0
    v1 = 1;                                                     // 0x00590050: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5900c0;                          // 0x00590054: bne $v0, $v1, 0x5900c0
    /* nop */                                                   // 0x00590058: nop 
    a2 = *(int32_t*)((s1) + 0x60);                              // 0x0059005c: lw $a2, 0x60($s1)
    v1 = 0x75 << 16;                                            // 0x00590060: lui $v1, 0x75
    v0 = 0x75 << 16;                                            // 0x00590064: lui $v0, 0x75
    v1 = 0x00751970;  // v1 + 0x1970                            // 0x00590068: addiu $v1, $v1, 0x1970
    v0 = 0x0075197c;  // v0 + 0x197c                            // 0x0059006c: addiu $v0, $v0, 0x197c
    a0 = s0;                                                    // 0x00590070: move $a0, $s0
    a1 = 0x15;                                                  // 0x00590074: addiu $a1, $zero, 0x15
    a2 = (unsigned)a2 >> 1;                                     // 0x00590078: srl $a2, $a2, 1
    a2 = a2 << 4;                                               // 0x0059007c: sll $a2, $a2, 4
    v1 = v1 + a2;                                               // 0x00590080: addu $v1, $v1, $a2
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00590084: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00590088: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0059008c: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0xabc) = FPU_F2;  // Store float           // 0x00590090: swc1 $f2, 0xabc($s0)
    *(float*)((s0) + 0xac0) = FPU_F1;  // Store float           // 0x00590094: swc1 $f1, 0xac0($s0)
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x00590098: swc1 $f0, 0xac4($s0)
    v1 = *(int32_t*)((s1) + 0x60);                              // 0x0059009c: lw $v1, 0x60($s1)
    v1 = (unsigned)v1 >> 1;                                     // 0x005900a0: srl $v1, $v1, 1
    v1 = v1 << 4;                                               // 0x005900a4: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005900a8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005900ac: lw $v0, 0($v0)
    func_00543dc0();  // 543dc0                                 // 0x005900b0: jal 0x543dc0
    *(uint32_t*)((s0) + 0xac8) = v0;                            // 0x005900b4: sw $v0, 0xac8($s0)
    goto label_0x5900e0;                                        // 0x005900b8: b 0x5900e0
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x005900bc: lw $a0, 0x64($s1)
label_0x5900c0:
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x005900c0: lbu $v0, 0xbb4($s0)
    if (v0 != 0) goto label_0x5900dc;                           // 0x005900c4: bnez $v0, 0x5900dc
    /* nop */                                                   // 0x005900c8: nop 
    a0 = *(uint16_t*)((s1) + 0x70);                             // 0x005900cc: lhu $a0, 0x70($s1)
    a1 = 0x3c;                                                  // 0x005900d0: addiu $a1, $zero, 0x3c
    func_00543120();  // 543120                                 // 0x005900d4: jal 0x543120
    a2 = 4;                                                     // 0x005900d8: addiu $a2, $zero, 4
label_0x5900dc:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x005900dc: lw $a0, 0x64($s1)
label_0x5900e0:
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x005900e0: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x005900e4: jal 0x543620
    a1 = 0;                                                     // 0x005900e8: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x005900ec: jal 0x58e1a0
    a0 = s1;                                                    // 0x005900f0: move $a0, $s1
    goto label_0x590130;                                        // 0x005900f4: b 0x590130
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005900f8: ld $ra, 0x20($sp)
label_0x5900fc:
    v1 = *(int8_t*)((s1) + 8);                                  // 0x005900fc: lb $v1, 8($s1)
    if (v1 == 0) goto label_0x590128;                           // 0x00590100: beqz $v1, 0x590128
    v1 = 4;                                                     // 0x00590104: addiu $v1, $zero, 4
    a0 = *(int32_t*)((s1) + 0x68);                              // 0x00590108: lw $a0, 0x68($s1)
    a1 = 0;                                                     // 0x0059010c: move $a1, $zero
    func_0065f600();  // 65f600                                 // 0x00590110: jal 0x65f600
    a2 = 0;                                                     // 0x00590114: move $a2, $zero
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x00590118: sb $zero, 8($s1)
    v1 = 0x12c;                                                 // 0x0059011c: addiu $v1, $zero, 0x12c
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00590120: sh $v1, 0xc($s1)
    v1 = 4;                                                     // 0x00590124: addiu $v1, $zero, 4
label_0x590128:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00590128: sb $v1, 4($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059012c: ld $ra, 0x20($sp)
label_0x590130:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00590130: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00590134: lq $s0, 0($sp)
    return;                                                     // 0x00590138: jr $ra
    sp = sp + 0x30;                                             // 0x0059013c: addiu $sp, $sp, 0x30
}