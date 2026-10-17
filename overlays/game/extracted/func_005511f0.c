void func_005511f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005511f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005511f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005511f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005511fc: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x138);                             // 0x00551200: lw $v0, 0x138($a0)
    if (v0 > 0) goto label_0x551214;                            // 0x00551204: bgtz $v0, 0x551214
    s0 = a0;                                                    // 0x00551208: move $s0, $a0
    goto label_0x5512d4;                                        // 0x0055120c: b 0x5512d4
    v0 = 0;                                                     // 0x00551210: move $v0, $zero
label_0x551214:
    a1 = 0;                                                     // 0x00551214: move $a1, $zero
    func_001b8a80();  // 1b8a80                                 // 0x00551218: jal 0x1b8a80
    a2 = 0;                                                     // 0x0055121c: move $a2, $zero
    v1 = *(uint8_t*)((s0) + 0x141);                             // 0x00551220: lbu $v1, 0x141($s0)
    v0 = 0x73 << 16;                                            // 0x00551224: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x00551228: addiu $v0, $v0, 0x74f0
    a0 = s0;                                                    // 0x0055122c: move $a0, $s0
    v1 = v1 << 2;                                               // 0x00551230: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00551234: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00551238: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0055123c: jalr $v0
    a1 = 0x33;                                                  // 0x00551240: addiu $a1, $zero, 0x33
    func_00614680();  // 614680                                 // 0x00551244: jal 0x614680
    a0 = s0;                                                    // 0x00551248: move $a0, $s0
    s1 = v0;                                                    // 0x0055124c: move $s1, $v0
    a0 = s1;                                                    // 0x00551250: move $a0, $s1
    func_0063aa90();  // 63aa90                                 // 0x00551254: jal 0x63aa90
    *(uint32_t*)((s0) + 0x11c) = s1;                            // 0x00551258: sw $s1, 0x11c($s0)
    func_005512f0();  // 5512f0                                 // 0x0055125c: jal 0x5512f0
    /* nop */                                                   // 0x00551260: nop 
    func_00551360();  // 551360                                 // 0x00551264: jal 0x551360
    a0 = s0;                                                    // 0x00551268: move $a0, $s0
    v0 = 0x4000 << 16;                                          // 0x0055126c: lui $v0, 0x4000
    a0 = 0;                                                     // 0x00551270: move $a0, $zero
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00551274: mtc1 $v0, $f12
    a1 = 0;                                                     // 0x00551278: move $a1, $zero
    a2 = 6;                                                     // 0x0055127c: addiu $a2, $zero, 6
    func_00595390();  // 595390                                 // 0x00551280: jal 0x595390
    a3 = 0;                                                     // 0x00551284: move $a3, $zero
    a1 = s1;                                                    // 0x00551288: move $a1, $s1
    a0 = s0;                                                    // 0x0055128c: move $a0, $s0
    func_00615a40();  // 615a40                                 // 0x00551290: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x00551294: addiu $a2, $zero, 0x3e8
    v0 = (int64_t)v0 << 0x38;                                   // 0x00551298: dsll32 $v0, $v0, 0x18
    a2 = 1;                                                     // 0x0055129c: addiu $a2, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005512a0: dsra32 $v0, $v0, 0x18
    if (v0 != a2) goto label_0x5512d0;                          // 0x005512a4: bne $v0, $a2, 0x5512d0
    v1 = 2;                                                     // 0x005512a8: addiu $v1, $zero, 2
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005512ac: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005512b0: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005512b4: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x005512b8: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005512bc: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005512c0: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005512c4: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x005512c8: sb $a2, 0($v1)
    v1 = 2;                                                     // 0x005512cc: addiu $v1, $zero, 2
label_0x5512d0:
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005512d0: sb $v1, 0xc54($s0)
label_0x5512d4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005512d4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005512d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005512dc: lq $s0, 0($sp)
    return;                                                     // 0x005512e0: jr $ra
    sp = sp + 0x30;                                             // 0x005512e4: addiu $sp, $sp, 0x30
}