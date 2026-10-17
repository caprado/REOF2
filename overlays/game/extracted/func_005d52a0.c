void func_005d52a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d52a0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d52a4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d52a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d52ac: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d52b0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d52f0;                          // 0x005d52b4: beq $a1, $v1, 0x5d52f0
    s0 = a0;                                                    // 0x005d52b8: move $s0, $a0
    if (a1 == 0) goto label_0x5d52cc;                           // 0x005d52bc: beqz $a1, 0x5d52cc
    /* nop */                                                   // 0x005d52c0: nop 
    goto label_0x5d5328;                                        // 0x005d52c4: b 0x5d5328
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d52c8: ld $ra, 0x10($sp)
label_0x5d52cc:
    v0 = a1 + 1;                                                // 0x005d52cc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d52d0: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x005d52d4: move $a1, $zero
    func_005d9db0();  // 5d9db0                                 // 0x005d52d8: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d52dc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d52e0: jal 0x55efb0
    a0 = s0;                                                    // 0x005d52e4: move $a0, $s0
    goto label_0x5d5324;                                        // 0x005d52e8: b 0x5d5324
    /* nop */                                                   // 0x005d52ec: nop 
label_0x5d52f0:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005d52f0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005d52f4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005d52f8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005d52fc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005d5300: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5d5318;                           // 0x005d5304: bgez $v0, 0x5d5318
    v0 = 0x3f80 << 16;                                          // 0x005d5308: lui $v0, 0x3f80
    func_005d8cf0();  // 5d8cf0                                 // 0x005d530c: jal 0x5d8cf0
    /* nop */                                                   // 0x005d5310: nop 
    v0 = 0x3f80 << 16;                                          // 0x005d5314: lui $v0, 0x3f80
label_0x5d5318:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d5318: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d531c: jal 0x55eb00
    a0 = s0;                                                    // 0x005d5320: move $a0, $s0
label_0x5d5324:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d5324: ld $ra, 0x10($sp)
label_0x5d5328:
    s0 = *(vec128_t*)(sp);                                      // 0x005d5328: lq $s0, 0($sp)
    return;                                                     // 0x005d532c: jr $ra
    sp = sp + 0x20;                                             // 0x005d5330: addiu $sp, $sp, 0x20
}