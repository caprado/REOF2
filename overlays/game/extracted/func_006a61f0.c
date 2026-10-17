void func_006a61f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a61f0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x006a61f4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a61f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a61fc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a6200: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6a623c;                          // 0x006a6204: beq $v1, $a1, 0x6a623c
    s0 = a0;                                                    // 0x006a6208: move $s0, $a0
    if (v1 == 0) goto label_0x6a621c;                           // 0x006a620c: beqz $v1, 0x6a621c
    /* nop */                                                   // 0x006a6210: nop 
    goto label_0x6a62bc;                                        // 0x006a6214: b 0x6a62bc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a6218: ld $ra, 0x10($sp)
label_0x6a621c:
    v0 = v1 + 1;                                                // 0x006a621c: addiu $v0, $v1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a6220: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a6224: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a6228: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a622c: jal 0x55efb0
    a0 = s0;                                                    // 0x006a6230: move $a0, $s0
    goto label_0x6a62b8;                                        // 0x006a6234: b 0x6a62b8
    /* nop */                                                   // 0x006a6238: nop 
label_0x6a623c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006a623c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006a6240: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a6244: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a6248: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a624c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6a6268;                            // 0x006a6250: bgtz $v0, 0x6a6268
    a1 = 0xfa;                                                  // 0x006a6254: addiu $a1, $zero, 0xfa
    func_006a9cf0();  // 6a9cf0                                 // 0x006a6258: jal 0x6a9cf0
    /* nop */                                                   // 0x006a625c: nop 
    goto label_0x6a6294;                                        // 0x006a6260: b 0x6a6294
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a6264: lbu $a1, 0xbb9($s0)
label_0x6a6268:
    func_00612150();  // 612150                                 // 0x006a6268: jal 0x612150
    /* nop */                                                   // 0x006a626c: nop 
    if (v0 == 0) goto label_0x6a6288;                           // 0x006a6270: beqz $v0, 0x6a6288
    a0 = s0;                                                    // 0x006a6274: move $a0, $s0
    func_006a9e30();  // 6a9e30                                 // 0x006a6278: jal 0x6a9e30
    a0 = s0;                                                    // 0x006a627c: move $a0, $s0
    goto label_0x6a6290;                                        // 0x006a6280: b 0x6a6290
    /* nop */                                                   // 0x006a6284: nop 
label_0x6a6288:
    func_006ab730();  // 6ab730                                 // 0x006a6288: jal 0x6ab730
    /* nop */                                                   // 0x006a628c: nop 
label_0x6a6290:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a6290: lbu $a1, 0xbb9($s0)
label_0x6a6294:
    v0 = 0x73 << 16;                                            // 0x006a6294: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a6298: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a629c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a62a0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a62a4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a62a8: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a62ac: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006a62b0: jal 0x55eb00
    a0 = s0;                                                    // 0x006a62b4: move $a0, $s0
label_0x6a62b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a62b8: ld $ra, 0x10($sp)
label_0x6a62bc:
    s0 = *(vec128_t*)(sp);                                      // 0x006a62bc: lq $s0, 0($sp)
    return;                                                     // 0x006a62c0: jr $ra
    sp = sp + 0x20;                                             // 0x006a62c4: addiu $sp, $sp, 0x20
}