void func_006741b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006741b0: addiu $sp, $sp, -0x20
    v0 = 0x49 << 16;                                            // 0x006741b4: lui $v0, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006741b8: sd $ra, 0x10($sp)
    at = 0x49 << 16;                                            // 0x006741bc: lui $at, 0x49
    *(vec128_t*)(sp) = s0;                                      // 0x006741c0: sq $s0, 0($sp)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x006741c4: addiu $v0, $v0, 0x1218
    v1 = g_00491291;  // Global at 0x00491291                   // 0x006741c8: lbu $v1, 0x1291($at)
    a2 = *(uint8_t*)(a0);                                       // 0x006741cc: lbu $a2, 0($a0)
    a1 = *(uint16_t*)((a0) + 4);                                // 0x006741d0: lhu $a1, 4($a0)
    s0 = *(int32_t*)((a0) + 8);                                 // 0x006741d4: lw $s0, 8($a0)
    v1 = v1 << 2;                                               // 0x006741d8: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x006741dc: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x006741e0: lw $v0, 0($v1)
    a0 = a2;                                                    // 0x006741e4: move $a0, $a2
    v0 = v0 + 1;                                                // 0x006741e8: addiu $v0, $v0, 1
    func_0058ac30();  // 58ac30                                 // 0x006741ec: jal 0x58ac30
    *(uint32_t*)(v1) = v0;                                      // 0x006741f0: sw $v0, 0($v1)
    v0 = (int64_t)v0 << 0x38;                                   // 0x006741f4: dsll32 $v0, $v0, 0x18
    if (s0 == 0) goto label_0x674220;                           // 0x006741f8: beqz $s0, 0x674220
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006741fc: dsra32 $v0, $v0, 0x18
    v0 = (int64_t)v0 << 0x38;                                   // 0x00674200: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00674204: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x674240;                            // 0x00674208: bgtz $v0, 0x674240
    /* nop */                                                   // 0x0067420c: nop 
    func_0066be60();  // 66be60                                 // 0x00674210: jal 0x66be60
    /* nop */                                                   // 0x00674214: nop 
    goto label_0x674244;                                        // 0x00674218: b 0x674244
    v0 = 2;                                                     // 0x0067421c: addiu $v0, $zero, 2
label_0x674220:
    v0 = (int64_t)v0 << 0x38;                                   // 0x00674220: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00674224: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x674240;                           // 0x00674228: blez $v0, 0x674240
    /* nop */                                                   // 0x0067422c: nop 
    func_0066be60();  // 66be60                                 // 0x00674230: jal 0x66be60
    /* nop */                                                   // 0x00674234: nop 
    goto label_0x674244;                                        // 0x00674238: b 0x674244
    v0 = 2;                                                     // 0x0067423c: addiu $v0, $zero, 2
label_0x674240:
    v0 = 0;                                                     // 0x00674240: move $v0, $zero
label_0x674244:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00674244: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00674248: lq $s0, 0($sp)
    return;                                                     // 0x0067424c: jr $ra
    sp = sp + 0x20;                                             // 0x00674250: addiu $sp, $sp, 0x20
}