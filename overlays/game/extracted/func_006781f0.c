void func_006781f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006781f0: addiu $sp, $sp, -0x20
    v0 = 0x73 << 16;                                            // 0x006781f4: lui $v0, 0x73
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006781f8: sd $ra, 0x10($sp)
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006781fc: addiu $v0, $v0, 0x5190
    *(vec128_t*)(sp) = s0;                                      // 0x00678200: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xbb9);                             // 0x00678204: lbu $a1, 0xbb9($a0)
    v1 = a1 << 1;                                               // 0x00678208: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067820c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00678210: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00678214: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00678218: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0067821c: jal 0x55eb00
    s0 = a0;                                                    // 0x00678220: move $s0, $a0
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x00678224: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x00678228: move $a0, $s0
    func_00615370();  // 615370                                 // 0x0067822c: jal 0x615370
    a1 = 1;                                                     // 0x00678230: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00678234: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x00678238: addiu $a1, $s0, 0xc60
    func_00614d70();  // 614d70                                 // 0x0067823c: jal 0x614d70
    a2 = 0x40;                                                  // 0x00678240: addiu $a2, $zero, 0x40
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00678244: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00678248: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0067824c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00678250: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00678254: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x678284;                            // 0x00678258: bgtz $v1, 0x678284
    /* nop */                                                   // 0x0067825c: nop 
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00678260: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x00678264: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x678280;                           // 0x00678268: beqz $v1, 0x678280
    v1 = 1;                                                     // 0x0067826c: addiu $v1, $zero, 1
    func_00685160();  // 685160                                 // 0x00678270: jal 0x685160
    a0 = s0;                                                    // 0x00678274: move $a0, $s0
    goto label_0x678288;                                        // 0x00678278: b 0x678288
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067827c: ld $ra, 0x10($sp)
label_0x678280:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00678280: sb $v1, 0xa($s0)
label_0x678284:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678284: ld $ra, 0x10($sp)
label_0x678288:
    s0 = *(vec128_t*)(sp);                                      // 0x00678288: lq $s0, 0($sp)
    return;                                                     // 0x0067828c: jr $ra
    sp = sp + 0x20;                                             // 0x00678290: addiu $sp, $sp, 0x20
}