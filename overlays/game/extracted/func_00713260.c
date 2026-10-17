void func_00713260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00713260: addiu $sp, $sp, -0x40
    v0 = 0x75 << 16;                                            // 0x00713264: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00713268: sd $ra, 0x10($sp)
    v0 = 0x00750e90;  // v0 + 0xe90                             // 0x0071326c: addiu $v0, $v0, 0xe90
    *(vec128_t*)(sp) = s0;                                      // 0x00713270: sq $s0, 0($sp)
    a2 = sp + 0x20;                                             // 0x00713274: addiu $a2, $sp, 0x20
    v1 = g_00750e90;  // Global at 0x00750e90                   // 0x00713278: lq $v1, 0($v0)
    s0 = a0;                                                    // 0x0071327c: move $s0, $a0
    a1 = s0 + 0x113c;                                           // 0x00713280: addiu $a1, $s0, 0x113c
    v0 = *(int64_t*)((v0) + 0x10);                              // 0x00713284: ld $v0, 0x10($v0)
    *(vec128_t*)(a2) = v1;                                      // 0x00713288: sq $v1, 0($a2)
    *(uint64_t*)((a2) + 0x10) = v0;                             // 0x0071328c: sd $v0, 0x10($a2)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x00713290: lhu $v0, 0x546($a0)
    v0 = v0 | 1;                                                // 0x00713294: ori $v0, $v0, 1
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00713298: sh $v0, 0x546($a0)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x0071329c: lwc1 $f0, 0x20($sp)
    *(float*)((a0) + 0x113c) = FPU_F0;  // Store float          // 0x007132a0: swc1 $f0, 0x113c($a0)
    FPU_F0 = *(float*)((sp) + 0x24);  // Load float             // 0x007132a4: lwc1 $f0, 0x24($sp)
    *(float*)((a0) + 0x1140) = FPU_F0;  // Store float          // 0x007132a8: swc1 $f0, 0x1140($a0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x007132ac: lwc1 $f0, 0x28($sp)
    func_006f9670();  // 6f9670                                 // 0x007132b0: jal 0x6f9670
    *(float*)((a0) + 0x1144) = FPU_F0;  // Store float          // 0x007132b4: swc1 $f0, 0x1144($a0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x007132b8: lw $v1, 0xbb8($s0)
    v0 = 0x800 << 16;                                           // 0x007132bc: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x007132c0: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x713300;                           // 0x007132c4: bnez $v0, 0x713300
    a0 = s0;                                                    // 0x007132c8: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x007132cc: lbu $v1, 0xfd3($s0)
    v0 = 2;                                                     // 0x007132d0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7132f0;                          // 0x007132d4: beq $v1, $v0, 0x7132f0
    v1 = 2;                                                     // 0x007132d8: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x007132dc: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x007132e0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x007132e4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x007132e8: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x007132ec: sb $zero, 0xfd4($s0)
label_0x7132f0:
    v0 = 1;                                                     // 0x007132f0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xfd3) = v1;                             // 0x007132f4: sb $v1, 0xfd3($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x007132f8: sb $v0, 1($s0)
    a0 = s0;                                                    // 0x007132fc: move $a0, $s0
label_0x713300:
    func_00639af0();  // 639af0                                 // 0x00713300: jal 0x639af0
    a1 = s0 + 0x113c;                                           // 0x00713304: addiu $a1, $s0, 0x113c
    v1 = 0x41a0 << 16;                                          // 0x00713308: lui $v1, 0x41a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0071330c: mtc1 $v1, $f1
    /* nop */                                                   // 0x00713310: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00713314: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x713370;                          // 0x00713318: bc1t 0x713370
    /* nop */                                                   // 0x0071331c: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00713320: sb $zero, 1($s0)
    v1 = 0x800 << 16;                                           // 0x00713324: lui $v1, 0x800
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00713328: lw $a0, 0xbb8($s0)
    v1 = a0 & v1;                                               // 0x0071332c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x713368;                           // 0x00713330: bnez $v1, 0x713368
    a0 = s0;                                                    // 0x00713334: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x00713338: lbu $v1, 0xfd3($s0)
    if (v1 == 0) goto label_0x713358;                           // 0x0071333c: beqz $v1, 0x713358
    /* nop */                                                   // 0x00713340: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00713344: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00713348: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0071334c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00713350: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x00713354: sb $zero, 0xfd4($s0)
label_0x713358:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x00713358: sb $zero, 0xfd3($s0)
    v1 = 1;                                                     // 0x0071335c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00713360: sb $v1, 1($s0)
    a0 = s0;                                                    // 0x00713364: move $a0, $s0
label_0x713368:
    func_007131a0();  // 7131a0                                 // 0x00713368: jal 0x7131a0
    /* nop */                                                   // 0x0071336c: nop 
label_0x713370:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00713370: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00713374: lq $s0, 0($sp)
    return;                                                     // 0x00713378: jr $ra
    sp = sp + 0x40;                                             // 0x0071337c: addiu $sp, $sp, 0x40
}