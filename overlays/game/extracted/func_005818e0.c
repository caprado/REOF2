void func_005818e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005818e0: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x005818e4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005818e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005818ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005818f0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005818f4: move $s1, $a0
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005818f8: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x581984;                          // 0x005818fc: beq $v1, $v0, 0x581984
    s0 = 0;                                                     // 0x00581900: move $s0, $zero
    if (v1 == 0) goto label_0x581914;                           // 0x00581904: beqz $v1, 0x581914
    v0 = v1 + 1;                                                // 0x00581908: addiu $v0, $v1, 1
    goto label_0x5819d8;                                        // 0x0058190c: b 0x5819d8
    a0 = s1;                                                    // 0x00581910: move $a0, $s1
label_0x581914:
    a1 = 0x31;                                                  // 0x00581914: addiu $a1, $zero, 0x31
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581918: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0058191c: jal 0x582bf0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00581920: sb $v0, 0xa($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x00581924: lh $v0, 0x540($s1)
    if (v0 > 0) goto label_0x581944;                            // 0x00581928: bgtz $v0, 0x581944
    /* nop */                                                   // 0x0058192c: nop 
    v0 = *(int16_t*)((s1) + 0x542);                             // 0x00581930: lh $v0, 0x542($s1)
    a0 = s1;                                                    // 0x00581934: move $a0, $s1
    a1 = 8;                                                     // 0x00581938: addiu $a1, $zero, 8
    func_0057b350();  // 57b350                                 // 0x0058193c: jal 0x57b350
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x00581940: sh $v0, 0x540($s1)
label_0x581944:
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00581944: lbu $a0, 0xbb0($s1)
    v1 = 0x38 << 16;                                            // 0x00581948: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x0058194c: addiu $v1, $v1, 0x7a90
    v0 = 0x76 << 16;                                            // 0x00581950: lui $v0, 0x76
    a1 = 0xff;                                                  // 0x00581954: addiu $a1, $zero, 0xff
    v0 = 0x00760675;  // v0 + 0x675                             // 0x00581958: addiu $v0, $v0, 0x675
    v1 = v1 + a0;                                               // 0x0058195c: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a1;                                       // 0x00581960: sb $a1, 0($v1)
    *(uint16_t*)((s1) + 0xc4c) = 0;                             // 0x00581964: sh $zero, 0xc4c($s1)
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00581968: lbu $a0, 0xbb0($s1)
    v1 = a0 << 1;                                               // 0x0058196c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00581970: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00581974: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00581978: addu $v0, $v0, $v1
    goto label_0x5819d4;                                        // 0x0058197c: b 0x5819d4
    *(uint8_t*)(v0) = 0;                                        // 0x00581980: sb $zero, 0($v0)
label_0x581984:
    v0 = 0x3f80 << 16;                                          // 0x00581984: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00581988: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058198c: jal 0x55eb00
    /* nop */                                                   // 0x00581990: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00581994: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00581998: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5819b4;                           // 0x0058199c: blez $v0, 0x5819b4
    a0 = s1;                                                    // 0x005819a0: move $a0, $s1
    func_00582030();  // 582030                                 // 0x005819a4: jal 0x582030
    /* nop */                                                   // 0x005819a8: nop 
    goto label_0x5819d4;                                        // 0x005819ac: b 0x5819d4
    /* nop */                                                   // 0x005819b0: nop 
label_0x5819b4:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005819b4: lwc1 $f1, 0x1e4($s1)
    v0 = 0x42a0 << 16;                                          // 0x005819b8: lui $v0, 0x42a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005819bc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005819c0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005819c4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5819d4;                          // 0x005819c8: bc1t 0x5819d4
    /* nop */                                                   // 0x005819cc: nop 
    s0 = 2;                                                     // 0x005819d0: addiu $s0, $zero, 2
label_0x5819d4:
    a0 = s1;                                                    // 0x005819d4: move $a0, $s1
label_0x5819d8:
    func_00583460();  // 583460                                 // 0x005819d8: jal 0x583460
    a1 = s0;                                                    // 0x005819dc: move $a1, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005819e0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005819e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005819e8: lq $s0, 0($sp)
    return;                                                     // 0x005819ec: jr $ra
    sp = sp + 0x30;                                             // 0x005819f0: addiu $sp, $sp, 0x30
}